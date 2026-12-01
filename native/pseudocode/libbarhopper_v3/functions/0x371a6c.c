// rea decompile_all
// name: FUN_00371a6c
// address: 0x371a6c
// body: available
// range: 0x371a6c-0x371dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00371a6c(int *param_1,int *param_2,long param_3,undefined8 param_4,int *param_5,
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
  size_t __n;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  int *piVar11;
  ulong uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  int local_10c;
  ulong local_100;
  void *local_e8;
  ulong local_e0;
  int local_7c;
  
  iVar2 = *param_2;
  if (iVar2 == 4) {
    uVar10 = *(undefined8 *)(param_2 + 2);
    local_10c = param_2[4];
    iVar8 = *param_8;
    iVar3 = param_2[5];
  }
  else {
    piVar11 = *(int **)(param_2 + 2);
    piVar14 = piVar11 + 1;
    piVar1 = piVar11;
    if (iVar2 < 6) {
      piVar14 = param_2 + 3;
      piVar1 = param_2 + 2;
    }
    piVar11 = piVar11 + 2;
    if (iVar2 < 6) {
      piVar11 = param_2 + 4;
    }
    uVar10 = CONCAT44(*piVar14,*piVar1);
    local_10c = 1;
    iVar8 = *param_8;
    iVar3 = *piVar11;
  }
  __n = (size_t)iVar3;
  if (iVar8 == 4) {
    local_100 = (ulong)(uint)param_8[4];
    uVar12 = *(ulong *)(param_8 + 2);
    piVar14 = param_8 + 5;
  }
  else {
    piVar14 = *(int **)(param_8 + 2);
    piVar1 = piVar14 + 1;
    piVar11 = piVar14;
    if (iVar8 < 6) {
      piVar1 = param_8 + 3;
      piVar11 = param_8 + 2;
    }
    piVar14 = piVar14 + 2;
    if (iVar8 < 6) {
      piVar14 = param_8 + 4;
    }
    uVar12 = CONCAT44(*piVar1,*piVar11);
    local_100 = 1;
  }
  if (iVar2 == 4) {
    iVar2 = param_5[1];
    iVar8 = param_7[2];
  }
  else {
    iVar8 = 0;
    iVar2 = 1;
  }
  if (0 < (int)uVar12) {
    lVar20 = (long)*piVar14;
    local_e8 = param_9;
    local_e0 = 0;
    iVar4 = *param_5;
    iVar5 = *param_7;
    iVar15 = (int)local_100;
    __c = *param_1;
    iVar17 = (int)((ulong)uVar10 >> 0x20);
    do {
      if ((0 < (int)(uVar12 >> 0x20)) && (0 < iVar15)) {
        uVar16 = 0;
        iVar6 = 0;
        iVar13 = (int)uVar10;
        if (iVar13 != 0) {
          iVar6 = (int)local_e0 / iVar13;
        }
        iVar7 = 0;
        if (iVar2 != 0) {
          iVar7 = iVar6 / iVar2;
        }
        local_7c = iVar3 * (((iVar6 - iVar8) +
                            local_10c *
                            ((iVar7 - iVar5) + iVar17 * ((int)local_e0 - iVar6 * iVar13))) -
                           iVar7 * iVar2);
        pvVar19 = local_e8;
        do {
          lVar9 = (long)iVar7 + uVar16 * (long)iVar4;
          pvVar18 = pvVar19;
          uVar21 = local_100;
          if ((lVar9 < iVar5) ||
             (lVar22 = (long)(iVar6 - iVar7 * iVar2), iVar13 = local_7c,
             (long)iVar5 + (long)iVar17 <= lVar9)) {
            do {
              memset(pvVar18,__c,__n);
              uVar21 = uVar21 - 1;
              pvVar18 = (void *)((long)pvVar18 + lVar20);
            } while (uVar21 != 0);
          }
          else {
            do {
              if ((lVar22 < iVar8) || (iVar8 + local_10c <= lVar22)) {
                memset(pvVar18,__c,__n);
              }
              else {
                memcpy(pvVar18,(void *)(param_3 + iVar13),__n);
              }
              iVar13 = iVar13 + iVar2 * iVar3;
              uVar21 = uVar21 - 1;
              pvVar18 = (void *)((long)pvVar18 + lVar20);
              lVar22 = lVar22 + iVar2;
            } while (uVar21 != 0);
          }
          uVar16 = uVar16 + 1;
          pvVar19 = (void *)((long)pvVar19 + iVar15 * lVar20);
          local_7c = local_7c + local_10c * iVar3 * iVar4;
        } while (uVar16 != uVar12 >> 0x20);
      }
      local_e0 = local_e0 + 1;
      local_e8 = (void *)((long)local_e8 + ((long)uVar12 >> 0x20) * (long)iVar15 * lVar20);
    } while (local_e0 != (uVar12 & 0xffffffff));
  }
  return;
}

