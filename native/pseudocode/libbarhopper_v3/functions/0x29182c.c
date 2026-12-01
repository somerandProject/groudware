// rea decompile_all
// name: FUN_0029182c
// address: 0x29182c
// body: available
// range: 0x29182c-0x291a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029182c(long param_1,long param_2,long param_3,long param_4,undefined8 *param_5,
                 int param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  size_t sVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar16;
  undefined8 uVar15;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
  lVar11 = (long)param_6;
  if (param_6 == param_7) {
    if (0 < *(int *)(param_3 + lVar11 * 4)) {
      iVar14 = *(int *)(param_1 + 0x20);
      iVar4 = *(int *)(param_1 + 0x24);
      iVar1 = *(int *)(param_1 + 0x28);
      iVar5 = *(int *)(param_1 + 0x2c);
      iVar2 = *(int *)(param_1 + 0x30);
      iVar6 = *(int *)(param_1 + 0x34);
      iVar3 = *(int *)(param_1 + 0x38);
      iVar7 = *(int *)(param_1 + 0x3c);
      uVar15 = *(undefined8 *)(param_3 + 0x20);
      iVar19 = (int)*param_5;
      iVar20 = (int)((ulong)*param_5 >> 0x20);
      iVar21 = (int)param_5[1];
      iVar22 = (int)((ulong)param_5[1] >> 0x20);
      iVar13 = (int)param_5[2];
      iVar16 = (int)((ulong)param_5[2] >> 0x20);
      iVar17 = (int)param_5[3];
      iVar18 = (int)((ulong)param_5[3] >> 0x20);
      pvVar8 = (void *)(param_4 +
                       (long)((int)*(undefined8 *)(param_3 + 0x30) * iVar13 + (int)uVar15 * iVar19 +
                              (int)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) * iVar16 +
                              (int)((ulong)uVar15 >> 0x20) * iVar20 +
                             (int)*(undefined8 *)(param_3 + 0x38) * iVar17 +
                             (int)*(undefined8 *)(param_3 + 0x28) * iVar21 +
                             (int)((ulong)*(undefined8 *)(param_3 + 0x38) >> 0x20) * iVar18 +
                             (int)((ulong)*(undefined8 *)(param_3 + 0x28) >> 0x20) * iVar22) *
                       (long)param_8);
      iVar10 = 0;
      sVar9 = (long)*(int *)(param_3 + 0x20 + lVar11 * 4) * (long)param_8;
      do {
        memcpy(pvVar8,(void *)(param_2 +
                              (long)(iVar14 * iVar19 + iVar4 * iVar20 + iVar1 * iVar21 +
                                     iVar5 * iVar22 + iVar2 * iVar13 + iVar6 * iVar16 +
                                     iVar3 * iVar17 + iVar7 * iVar18) * (long)param_8),sVar9);
        iVar10 = iVar10 + 1;
        pvVar8 = (void *)((long)pvVar8 + sVar9);
      } while (iVar10 < *(int *)(param_3 + lVar11 * 4));
    }
  }
  else {
    lVar12 = lVar11 * 4;
    *(undefined4 *)((long)param_5 + lVar12) = 0;
    if (0 < *(int *)(param_1 + lVar12)) {
      do {
        FUN_0029182c(param_1,param_2,param_3,param_4,param_5,param_6 + 1,param_7,param_8);
        iVar10 = *(int *)((long)param_5 + lVar12) + 1;
        *(int *)((long)param_5 + lVar12) = iVar10;
      } while (iVar10 < *(int *)(param_1 + lVar12));
    }
    *(undefined4 *)((long)param_5 + lVar12) = 0;
    if (*(int *)(param_1 + lVar12) != *(int *)(param_3 + lVar12)) {
      uVar15 = *(undefined8 *)(param_3 + 0x20);
      if (1 < *(int *)(param_3 + lVar12)) {
        iVar14 = (int)*(undefined8 *)(param_3 + 0x30) * (int)param_5[2] +
                 (int)uVar15 * (int)*param_5 +
                 (int)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) *
                 (int)((ulong)param_5[2] >> 0x20) +
                 (int)((ulong)uVar15 >> 0x20) * (int)((ulong)*param_5 >> 0x20) +
                 (int)*(undefined8 *)(param_3 + 0x38) * (int)param_5[3] +
                 (int)*(undefined8 *)(param_3 + 0x28) * (int)param_5[1] +
                 (int)((ulong)*(undefined8 *)(param_3 + 0x38) >> 0x20) *
                 (int)((ulong)param_5[3] >> 0x20) +
                 (int)((ulong)*(undefined8 *)(param_3 + 0x28) >> 0x20) *
                 (int)((ulong)param_5[1] >> 0x20);
        sVar9 = (long)*(int *)(param_3 + 0x20 + lVar11 * 4) * (long)param_8;
        pvVar8 = (void *)(param_4 + sVar9 + (long)iVar14 * (long)param_8);
        iVar10 = 1;
        do {
          memcpy(pvVar8,(void *)(param_4 + (long)iVar14 * (long)param_8),sVar9);
          iVar10 = iVar10 + 1;
          pvVar8 = (void *)((long)pvVar8 + sVar9);
        } while (iVar10 < *(int *)(param_3 + lVar11 * 4));
      }
    }
  }
  return;
}

