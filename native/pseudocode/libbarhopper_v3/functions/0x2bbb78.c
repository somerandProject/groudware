// rea decompile_all
// name: FUN_002bbb78
// address: 0x2bbb78
// body: available
// range: 0x2bbb78-0x2bbe1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bbb78(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,uint param_14,int param_15,int param_16,int param_17,int param_18,
                 long param_19,long param_20,byte param_21)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  void *__src;
  void *__dest;
  uint uVar13;
  int iVar14;
  
  uVar13 = param_8 * param_2 - param_11;
  uVar5 = param_9 * param_3 - param_12;
  uVar6 = param_10 * param_4 - param_13;
  uVar1 = uVar13 + param_5;
  uVar12 = (uint)param_21;
  iVar14 = uVar5 + param_6;
  uVar2 = (int)uVar13 >> 0x1f & -uVar13;
  uVar3 = param_14;
  if ((int)uVar1 <= (int)param_14) {
    uVar3 = uVar1;
  }
  uVar7 = param_17 * param_7;
  iVar4 = param_15;
  if (iVar14 <= param_15) {
    iVar4 = iVar14;
  }
  iVar10 = uVar1 - uVar3;
  iVar11 = (uVar6 + param_7) - param_16;
  if (iVar11 == 0 || (int)(uVar6 + param_7) < param_16) {
    iVar11 = 0;
  }
  iVar8 = uVar7 * param_6;
  if ((int)uVar13 < 0) {
    uVar1 = uVar2 * iVar8;
    memset((void *)(param_20 + (long)param_18 * 4),uVar12,
           -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
  }
  if (0 < iVar10) {
    memset((void *)(param_20 + (long)(param_18 + (param_5 - iVar10) * iVar8) * 4),uVar12,
           -(ulong)((uint)(iVar10 * iVar8) >> 0x1f) & 0xfffffffc00000000 |
           (ulong)(uint)(iVar10 * iVar8) << 2);
  }
  uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
  param_18 = param_18 + uVar2 * iVar8;
  if (((0 < iVar11) || ((int)(uVar6 | uVar5) < 0)) || (0 < iVar14 - iVar4)) {
    uVar1 = (uVar3 - uVar13) * iVar8;
    memset((void *)(param_20 + (long)param_18 * 4),uVar12,
           -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
  }
  if ((int)uVar13 < (int)uVar3) {
    uVar1 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar1 < iVar4) {
      uVar12 = param_17 * param_16;
      uVar2 = (int)uVar6 >> 0x1f & -uVar6;
      uVar9 = ((param_7 - uVar2) - iVar11) * param_17;
      param_18 = uVar2 * param_17 + uVar7 * ((int)uVar5 >> 0x1f & -uVar5) + param_18;
      param_17 = ((uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU)) +
                 (uVar1 + (uVar13 + param_14 * param_1) * param_15) * param_16) * param_17;
      do {
        __src = (void *)(param_19 + (long)param_17 * 4);
        __dest = (void *)(param_20 + (long)param_18 * 4);
        param_18 = uVar7 * ((param_6 + uVar1) - iVar4) + param_18;
        iVar14 = iVar4 - uVar1;
        do {
          memcpy(__dest,__src,-(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2);
          __dest = (void *)((long)__dest +
                           (-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2));
          param_18 = param_18 + uVar7;
          iVar14 = iVar14 + -1;
          __src = (void *)((long)__src +
                          (-(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2));
        } while (iVar14 != 0);
        uVar13 = uVar13 + 1;
        param_17 = param_17 + uVar12 * param_15;
      } while (uVar13 != uVar3);
    }
  }
  return;
}

