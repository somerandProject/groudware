// rea decompile_all
// name: FUN_00371dd4
// address: 0x371dd4
// body: available
// range: 0x371dd4-0x372147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00371dd4(int *param_1,int *param_2,long param_3,undefined8 param_4,int *param_5,
                 undefined8 param_6,int *param_7,int *param_8,void *param_9)

{
  int *piVar1;
  int iVar2;
  int __c;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  int iVar17;
  size_t __n;
  void *pvVar18;
  void *pvVar19;
  long lVar20;
  ulong uVar21;
  int local_10c;
  undefined8 local_108;
  ulong local_100;
  void *local_e8;
  ulong local_e0;
  int local_7c;
  
  iVar2 = *param_2;
  if (iVar2 == 4) {
    local_108 = *(undefined8 *)(param_2 + 2);
    local_10c = param_2[4];
    piVar15 = param_2 + 5;
  }
  else {
    piVar15 = *(int **)(param_2 + 2);
    piVar1 = piVar15 + 1;
    piVar8 = piVar15;
    if (iVar2 < 6) {
      piVar1 = param_2 + 3;
      piVar8 = param_2 + 2;
    }
    piVar15 = piVar15 + 2;
    if (iVar2 < 6) {
      piVar15 = param_2 + 4;
    }
    local_108 = CONCAT44(*piVar1,*piVar8);
    local_10c = 1;
  }
  iVar10 = *param_8;
  iVar3 = *piVar15;
  if (iVar10 == 4) {
    local_100 = (ulong)(uint)param_8[4];
    uVar12 = *(ulong *)(param_8 + 2);
    piVar15 = param_8 + 5;
  }
  else {
    piVar15 = *(int **)(param_8 + 2);
    piVar1 = piVar15 + 1;
    piVar8 = piVar15;
    if (iVar10 < 6) {
      piVar1 = param_8 + 3;
      piVar8 = param_8 + 2;
    }
    piVar15 = piVar15 + 2;
    if (iVar10 < 6) {
      piVar15 = param_8 + 4;
    }
    uVar12 = CONCAT44(*piVar1,*piVar8);
    local_100 = 1;
  }
  if (iVar2 == 4) {
    iVar2 = param_5[1];
    iVar10 = param_7[2];
  }
  else {
    iVar10 = 0;
    iVar2 = 1;
  }
  if (0 < (int)uVar12) {
    iVar4 = *param_5;
    local_e8 = param_9;
    local_e0 = 0;
    lVar14 = (long)*piVar15;
    iVar5 = *param_7;
    iVar17 = (int)local_100;
    __c = *param_1;
    iVar9 = (int)((ulong)local_108 >> 0x20);
    __n = (long)iVar3 << 3;
    do {
      if ((0 < (int)(uVar12 >> 0x20)) && (0 < iVar17)) {
        uVar16 = 0;
        iVar6 = 0;
        iVar13 = (int)local_108;
        if (iVar13 != 0) {
          iVar6 = (int)local_e0 / iVar13;
        }
        iVar7 = 0;
        if (iVar2 != 0) {
          iVar7 = iVar6 / iVar2;
        }
        local_7c = iVar3 * (((iVar6 - iVar10) +
                            local_10c * ((iVar7 - iVar5) + iVar9 * ((int)local_e0 - iVar6 * iVar13))
                            ) - iVar7 * iVar2);
        pvVar19 = local_e8;
        do {
          lVar11 = (long)iVar7 + uVar16 * (long)iVar4;
          pvVar18 = pvVar19;
          uVar21 = local_100;
          if ((lVar11 < iVar5) ||
             (lVar20 = (long)(iVar6 - iVar7 * iVar2), iVar13 = local_7c,
             (long)iVar5 + (long)iVar9 <= lVar11)) {
            do {
              memset(pvVar18,__c,__n);
              uVar21 = uVar21 - 1;
              pvVar18 = (void *)((long)pvVar18 + lVar14 * 8);
            } while (uVar21 != 0);
          }
          else {
            do {
              if ((lVar20 < iVar10) || (iVar10 + local_10c <= lVar20)) {
                memset(pvVar18,__c,__n);
              }
              else {
                memcpy(pvVar18,(void *)(param_3 + (long)iVar13 * 8),__n);
              }
              iVar13 = iVar13 + iVar2 * iVar3;
              uVar21 = uVar21 - 1;
              pvVar18 = (void *)((long)pvVar18 + lVar14 * 8);
              lVar20 = lVar20 + iVar2;
            } while (uVar21 != 0);
          }
          uVar16 = uVar16 + 1;
          pvVar19 = (void *)((long)pvVar19 + iVar17 * lVar14 * 8);
          local_7c = local_7c + local_10c * iVar3 * iVar4;
        } while (uVar16 != uVar12 >> 0x20);
      }
      local_e0 = local_e0 + 1;
      local_e8 = (void *)((long)local_e8 + ((long)uVar12 >> 0x20) * (long)iVar17 * lVar14 * 8);
    } while (local_e0 != (uVar12 & 0xffffffff));
  }
  return;
}

