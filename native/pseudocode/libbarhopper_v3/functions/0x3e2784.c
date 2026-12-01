// rea decompile_all
// name: FUN_003e2784
// address: 0x3e2784
// body: available
// range: 0x3e2784-0x3e2977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003e2784(long param_1,long param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  void *__dest;
  void *__src;
  size_t __n;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  ulong *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar1 = *(uint *)(param_1 + 0x80);
  uVar2 = (ulong)uVar1;
  uVar3 = *(uint *)(param_1 + 0x84);
  uVar4 = (ulong)uVar3;
  uVar5 = *(uint *)(param_1 + 0x90);
  if (*(int *)(param_1 + 8) == 1) {
    iVar6 = FUN_003e6280(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                         *(undefined4 *)(param_1 + 0x9c),param_4);
  }
  else {
    lVar9 = param_2 + (ulong)uVar5 * 0x88;
    fVar13 = *(float *)(lVar9 + 0x18);
    iVar6 = *(int *)(lVar9 + 0x10);
    fVar14 = (float)iVar6;
    fVar12 = *(float *)(param_1 + 0x78) / fVar13 + fVar14;
    fVar14 = *(float *)(param_1 + 0x7c) / fVar13 + fVar14;
    lVar8 = param_2 + uVar2 * 0x88;
    lVar9 = param_2 + uVar4 * 0x88;
    if (fVar12 <= -128.0) {
      fVar12 = -128.0;
    }
    if (fVar14 <= -128.0) {
      fVar14 = -128.0;
    }
    fVar12 = (float)NEON_fminnm(fVar12,0x42fe0000);
    fVar14 = (float)NEON_fminnm(fVar14,0x42fe0000);
    iVar6 = FUN_003e6040(*(undefined4 *)(lVar8 + 0x18),*(undefined4 *)(lVar9 + 0x18),
                         *(undefined4 *)(lVar8 + 0x10),*(undefined4 *)(lVar9 + 0x10),iVar6,
                         (long)(float)(int)fVar12,(long)(float)(int)fVar14,
                         *(undefined4 *)(param_1 + 0x9c),param_4);
  }
  if (iVar6 != 0) {
    return iVar6;
  }
  puVar11 = (ulong *)(param_2 + uVar2 * 0x88 + 0x28);
  *(ulong *)(param_4 + 0x38) = *puVar11;
  plVar10 = (long *)(param_2 + uVar4 * 0x88 + 0x28);
  *(long *)(param_4 + 0x70) = *plVar10;
  if (*(int *)(param_2 + (ulong)uVar5 * 0x88 + 0x80) == 1) {
    puVar7 = (undefined8 *)(param_2 + uVar2 * 0x88 + 0x30);
    *(undefined8 *)(param_4 + 0x40) = *puVar7;
    *(undefined8 *)(param_4 + 0x48) = puVar7[*puVar11 - 1];
    if (2 < *puVar11) {
      memcpy((void *)(param_4 + 0x50),(void *)(param_2 + uVar2 * 0x88 + 0x38),*puVar11 * 8 - 0x10);
    }
    puVar7 = (undefined8 *)(param_2 + uVar4 * 0x88 + 0x30);
    *(undefined8 *)(param_4 + 0x78) = *puVar7;
    *(undefined8 *)(param_4 + 0x80) = puVar7[*plVar10 + -1];
    if (*puVar11 < 3) goto LAB_003e2950;
    __dest = (void *)(param_4 + 0x88);
    __src = (void *)(param_2 + uVar4 * 0x88 + 0x38);
    __n = *plVar10 * 8 - 0x10;
  }
  else {
    memcpy((void *)(param_4 + 0x40),(void *)(param_2 + uVar2 * 0x88 + 0x30),*puVar11 << 3);
    __dest = (void *)(param_4 + 0x78);
    __src = (void *)(param_2 + uVar4 * 0x88 + 0x30);
    __n = *plVar10 << 3;
  }
  memcpy(__dest,__src,__n);
LAB_003e2950:
  *(uint *)(param_4 + 0x110) = uVar1;
  *(uint *)(param_4 + 0x114) = uVar3;
  *(uint *)(param_4 + 0x118) = uVar5;
  return 0;
}

