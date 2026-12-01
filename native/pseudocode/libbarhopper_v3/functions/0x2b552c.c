// rea decompile_all
// name: FUN_002b552c
// address: 0x2b552c
// body: available
// range: 0x2b552c-0x2b58df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b58bc to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b552c(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14,int param_15,long param_16,long param_17,byte param_18)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint __c;
  ulong __n;
  ulong __n_00;
  void *pvVar16;
  void *pvVar17;
  int iVar18;
  
  param_7 = param_7 * param_2;
  uVar10 = param_7 - param_9;
  param_15 = param_15 * param_14;
  uVar7 = param_8 * param_3 - param_10;
  param_5 = uVar7 + param_5;
  uVar1 = (int)uVar10 >> 0x1f & -uVar10;
  uVar3 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
  iVar18 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x14);
  if (param_5 <= param_12) {
    param_12 = param_5;
  }
  uVar2 = (int)uVar7 >> 0x1f & -uVar7;
  iVar4 = param_11 - uVar3;
  if ((int)(param_6 - uVar1) <= (int)(param_11 - uVar3)) {
    iVar4 = param_6 - uVar1;
  }
  iVar11 = (uVar10 + param_6) - param_11;
  iVar8 = uVar2 * param_6;
  if (iVar11 == 0 || (int)(uVar10 + param_6) < param_11) {
    iVar11 = 0;
  }
  if ((int)uVar7 < 0) {
    memset((void *)(param_17 + (long)param_15 * 2),(uint)param_18,
           -(ulong)((uint)(iVar8 * param_13) >> 0x1f) & 0xfffffffe00000000 |
           (ulong)(uint)(iVar8 * param_13) << 1);
  }
  uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
  uVar9 = iVar4 * param_13;
  __c = (uint)param_18;
  if (iVar11 == 0 && uVar1 == 0) {
    if ((int)uVar7 < param_12) {
      pvVar16 = (void *)(param_16 +
                        (long)(int)(iVar6 * (uVar3 + iVar5 * (uVar7 + iVar18 * param_4))) * 2);
      pvVar17 = (void *)(param_17 +
                        (long)(int)(param_15 + ((uVar3 + param_9 + iVar8) - param_7) * param_13) * 2
                        );
      iVar18 = param_12 - uVar7;
      do {
        memcpy(pvVar17,pvVar16,-(ulong)(uVar9 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar9 << 1);
        pvVar16 = (void *)((long)pvVar16 +
                          (-(ulong)((uint)(param_13 * param_11) >> 0x1f) & 0xfffffffe00000000 |
                          (ulong)(uint)(param_13 * param_11) << 1));
        iVar18 = iVar18 + -1;
        pvVar17 = (void *)((long)pvVar17 +
                          (-(ulong)((uint)(param_13 * param_6) >> 0x1f) & 0xfffffffe00000000 |
                          (ulong)(uint)(param_13 * param_6) << 1));
      } while (iVar18 != 0);
    }
  }
  else if ((int)uVar7 < param_12) {
    __n = -(ulong)(uVar9 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar9 << 1;
    __n_00 = -(ulong)((uint)(iVar11 * param_13) >> 0x1f) & 0xfffffffe00000000 |
             (ulong)(uint)(iVar11 * param_13) << 1;
    lVar12 = (long)(param_13 * param_6);
    lVar15 = (long)(int)(iVar6 * (uVar3 + iVar5 * (uVar7 + iVar18 * param_4)));
    lVar13 = (long)(int)(param_15 + ((uVar3 + param_9 + iVar8) - param_7) * param_13);
    lVar14 = (long)(param_13 * param_11);
    if ((int)uVar10 < 0) {
      uVar1 = uVar1 * param_13;
      pvVar16 = (void *)(param_16 + lVar15 * 2);
      lVar13 = lVar13 << 1;
      iVar18 = param_12 - uVar7;
      do {
        memset((void *)(param_17 + (long)(int)uVar1 * -2 + lVar13),__c,
               -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
        memcpy((void *)(param_17 + lVar13),pvVar16,__n);
        if (0 < iVar11) {
          memset((void *)(param_17 + (long)(int)uVar9 * 2 + lVar13),__c,__n_00);
        }
        pvVar16 = (void *)((long)pvVar16 + lVar14 * 2);
        iVar18 = iVar18 + -1;
        lVar13 = lVar13 + lVar12 * 2;
      } while (iVar18 != 0);
    }
    else if (iVar11 < 1) {
      pvVar16 = (void *)(param_16 + lVar15 * 2);
      pvVar17 = (void *)(param_17 + lVar13 * 2);
      iVar18 = param_12 - uVar7;
      do {
        memcpy(pvVar17,pvVar16,__n);
        pvVar16 = (void *)((long)pvVar16 + lVar14 * 2);
        iVar18 = iVar18 + -1;
        pvVar17 = (void *)((long)pvVar17 + lVar12 * 2);
      } while (iVar18 != 0);
    }
    else {
      pvVar16 = (void *)(param_16 + lVar15 * 2);
      lVar13 = lVar13 << 1;
      iVar18 = param_12 - uVar7;
      do {
        memcpy((void *)(param_17 + lVar13),pvVar16,__n);
        memset((void *)(param_17 + (long)(int)uVar9 * 2 + lVar13),__c,__n_00);
        pvVar16 = (void *)((long)pvVar16 + lVar14 * 2);
        iVar18 = iVar18 + -1;
        lVar13 = lVar13 + lVar12 * 2;
      } while (iVar18 != 0);
    }
  }
  if (param_5 - param_12 < 1) {
    return;
  }
  uVar1 = param_13 * param_6 * (param_5 - param_12);
  memset((void *)(param_17 +
                 (long)(int)(param_15 + param_13 * param_6 * ((uVar2 - uVar7) + param_12)) * 2),__c,
         -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
  return;
}

