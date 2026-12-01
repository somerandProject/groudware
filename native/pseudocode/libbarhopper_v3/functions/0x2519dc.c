// rea decompile_all
// name: FUN_002519dc
// address: 0x2519dc
// body: available
// range: 0x2519dc-0x251eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002519dc(uint *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  
  if (param_2 < 0x21) {
    if (0x10 < param_2) {
      lVar7 = param_2 * 2 + -0x651e95c4d06fbfb1;
      uVar5 = *(long *)(param_1 + 2) + 0x9ae16a3b2f90404f;
      uVar9 = *(long *)((long)param_1 + (param_2 - 8)) * lVar7;
      uVar8 = *(long *)param_1 * -0x4b6d499041670d8d + *(long *)(param_1 + 2);
      uVar5 = (uVar5 >> 0x12 | uVar5 << 0x2e) + *(long *)param_1 * -0x4b6d499041670d8d + uVar9;
      uVar8 = ((uVar9 >> 0x1e | uVar9 << 0x22) + (uVar8 >> 0x2b | uVar8 * 0x200000) +
               *(long *)((long)param_1 + (param_2 - 0x10)) * -0x651e95c4d06fbfb1 ^ uVar5) * lVar7;
      uVar5 = (uVar8 ^ uVar5 ^ uVar8 >> 0x2f) * lVar7;
      return (uVar5 ^ uVar5 >> 0x2f) * lVar7;
    }
    if (7 < param_2) {
      uVar8 = *(ulong *)((long)param_1 + (param_2 - 8));
      uVar5 = *(long *)param_1 + 0x9ae16a3b2f90404f;
      lVar7 = param_2 * 2 + -0x651e95c4d06fbfb1;
      uVar9 = ((uVar5 >> 0x19 | uVar5 << 0x27) + uVar8) * lVar7;
      uVar5 = (uVar9 ^ uVar5 + (uVar8 >> 0x25 | uVar8 << 0x1b) * lVar7) * lVar7;
      uVar5 = (uVar5 ^ uVar9 ^ uVar5 >> 0x2f) * lVar7;
      return (uVar5 ^ uVar5 >> 0x2f) * lVar7;
    }
    if (3 < param_2) {
      uVar8 = (ulong)*(uint *)((long)param_1 + (param_2 - 4));
      lVar7 = param_2 * 2 + -0x651e95c4d06fbfb1;
      uVar5 = (param_2 + (ulong)*param_1 * 8 ^ uVar8) * lVar7;
      uVar5 = (uVar5 ^ uVar8 ^ uVar5 >> 0x2f) * lVar7;
      return (uVar5 ^ uVar5 >> 0x2f) * lVar7;
    }
    lVar7 = -0x651e95c4d06fbfb1;
    if (param_2 != 0) {
      uVar5 = (param_2 + (ulong)*(byte *)((long)param_1 + (param_2 - 1)) * 4) * -0x3c5a37a36834ced9
              ^ (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (param_2 >> 1)),(char)*param_1) *
                -0x651e95c4d06fbfb1;
      return (uVar5 ^ uVar5 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
  }
  else {
    if (param_2 < 0x41) {
      lVar10 = *(long *)param_1 * -0x651e95c4d06fbfb1;
      uVar5 = lVar10 + *(long *)(param_1 + 2);
      uVar8 = *(long *)(param_1 + 2) + 0x9ae16a3b2f90404f;
      lVar7 = param_2 * 2 + -0x651e95c4d06fbfb1;
      uVar9 = *(long *)((long)param_1 + (param_2 - 8)) * lVar7;
      uVar8 = (uVar8 >> 0x12 | uVar8 << 0x2e) + lVar10 + uVar9;
      uVar6 = (uVar9 >> 0x1e | uVar9 << 0x22) + (uVar5 >> 0x2b | uVar5 * 0x200000) +
              *(long *)((long)param_1 + (param_2 - 0x10)) * -0x651e95c4d06fbfb1;
      uVar13 = (uVar6 ^ uVar8) * lVar7;
      uVar5 = *(long *)(param_1 + 6) + lVar10;
      uVar9 = *(long *)(param_1 + 4) * lVar7 + *(long *)(param_1 + 6);
      uVar6 = (uVar6 + *(long *)((long)param_1 + (param_2 - 0x20))) * lVar7;
      uVar8 = (uVar13 ^ uVar8 ^ uVar13 >> 0x2f) * lVar7;
      uVar5 = (uVar5 >> 0x12 | uVar5 << 0x2e) + *(long *)(param_1 + 4) * lVar7 + uVar6;
      uVar8 = ((uVar6 >> 0x1e | uVar6 << 0x22) + (uVar9 >> 0x2b | uVar9 * 0x200000) +
               (*(long *)((long)param_1 + (param_2 - 0x18)) + (uVar8 ^ uVar8 >> 0x2f) * lVar7) *
               lVar7 ^ uVar5) * lVar7;
      uVar5 = (uVar8 ^ uVar5 ^ uVar8 >> 0x2f) * lVar7;
      return (uVar5 ^ uVar5 >> 0x2f) * lVar7;
    }
    puVar16 = param_1 + 8;
    lVar3 = *(long *)param_1;
    uVar6 = param_2 - 1 & 0xffffffffffffffc0;
    uVar9 = param_2 - 1 & 0x3f;
    lVar14 = 0;
    uVar5 = 0;
    lVar11 = 0;
    lVar10 = 0;
    lVar18 = 0x226bb95b4e64b6d4;
    lVar1 = uVar9 + uVar6;
    lVar7 = lVar3 + 0x1529cba0ca458ff;
    uVar8 = 0x134a747f856d0526;
    while( true ) {
      uVar6 = uVar6 - 0x40;
      lVar3 = lVar3 + lVar10 * -0x4b6d499041670d8d;
      lVar2 = lVar11 + lVar7 + lVar18;
      lVar7 = (lVar14 + uVar8 >> 0x21 | (lVar14 + uVar8) * 0x80000000) * -0x4b6d499041670d8d;
      uVar8 = lVar18 + lVar10 + *(long *)(puVar16 + 4);
      lVar4 = lVar7 + uVar5 + *(long *)puVar16;
      lVar18 = *(long *)(puVar16 + 2) + lVar11 +
               (uVar8 >> 0x2a | uVar8 * 0x400000) * -0x4b6d499041670d8d;
      uVar13 = lVar4 + *(long *)(puVar16 + 2) + *(long *)(puVar16 + 4);
      uVar8 = lVar2 + *(long *)(puVar16 + -6);
      uVar12 = lVar3 + *(long *)(puVar16 + -6) + *(long *)(puVar16 + -4);
      uVar8 = (uVar8 >> 0x25 | uVar8 * 0x8000000) * -0x4b6d499041670d8d ^ uVar5;
      uVar5 = lVar18 + *(long *)(puVar16 + -4) + lVar4 + *(long *)(puVar16 + 6);
      uVar19 = uVar8 + lVar14 + lVar3 + *(long *)(puVar16 + -2);
      lVar11 = uVar12 + *(long *)(puVar16 + -2);
      lVar14 = uVar13 + *(long *)(puVar16 + 6);
      lVar10 = (uVar12 >> 0x2c | uVar12 * 0x100000) + lVar3 + (uVar19 >> 0x15 | uVar19 << 0x2b);
      uVar5 = (uVar13 >> 0x2c | uVar13 * 0x100000) + lVar4 + (uVar5 >> 0x15 | uVar5 << 0x2b);
      if (uVar6 == 0) break;
      lVar3 = *(long *)(puVar16 + 8);
      puVar16 = puVar16 + 0x10;
    }
    lVar20 = *(long *)((long)param_1 + lVar1 + -0x37);
    lVar14 = lVar14 + uVar9;
    lVar11 = lVar14 + lVar11;
    uVar9 = lVar18 + lVar7 + lVar11 + lVar20;
    lVar7 = ((ulong)(uint)((int)uVar8 << 1) & 0x1fe) + 0xb492b66fbe98f273;
    lVar14 = lVar11 + lVar14;
    lVar2 = *(long *)((long)param_1 + lVar1 + -0xf);
    uVar19 = (uVar9 >> 0x25 | uVar9 * 0x8000000) * lVar7 ^ uVar5 * 9;
    uVar8 = lVar14 + uVar8;
    lVar17 = *(long *)((long)param_1 + lVar1 + -0x17);
    lVar3 = (uVar8 >> 0x21 | uVar8 * 0x80000000) * lVar7;
    lVar15 = *(long *)((long)param_1 + lVar1 + -0x3f) + lVar10 * lVar7;
    lVar4 = *(long *)((long)param_1 + lVar1 + -0x2f);
    uVar8 = lVar10 + lVar18 + lVar2;
    lVar10 = lVar3 + uVar5 + *(long *)((long)param_1 + lVar1 + -0x1f);
    uVar12 = lVar17 + lVar11 * 9 + (uVar8 >> 0x2a | uVar8 * 0x400000) * lVar7;
    lVar18 = *(long *)((long)param_1 + lVar1 + -0x27);
    lVar11 = *(long *)((long)param_1 + lVar1 + -7);
    uVar5 = lVar15 + lVar20 + lVar4;
    uVar8 = lVar10 + lVar17 + lVar2;
    uVar9 = uVar12 + lVar4 + lVar10 + lVar11;
    uVar6 = uVar19 + lVar14 + lVar15 + lVar18;
    uVar13 = uVar8 + lVar11;
    uVar8 = (uVar8 >> 0x2c | uVar8 * 0x100000) + lVar10 + (uVar9 >> 0x15 | uVar9 << 0x2b);
    uVar9 = (uVar13 ^ uVar5 + lVar18) * lVar7;
    uVar5 = (uVar8 ^ (uVar5 >> 0x2c | uVar5 * 0x100000) + lVar15 + (uVar6 >> 0x15 | uVar6 << 0x2b))
            * lVar7;
    uVar9 = (uVar9 ^ uVar13 ^ uVar9 >> 0x2f) * lVar7;
    uVar5 = (uVar5 ^ uVar8 ^ uVar5 >> 0x2f) * lVar7;
    uVar5 = lVar3 + (uVar5 ^ uVar5 >> 0x2f) * lVar7;
    uVar8 = (uVar5 ^ uVar19 + (uVar12 ^ uVar12 >> 0x2f) * -0x3c5a37a36834ced9 +
                     (uVar9 ^ uVar9 >> 0x2f) * lVar7) * lVar7;
    uVar5 = (uVar8 ^ uVar5 ^ uVar8 >> 0x2f) * lVar7;
    lVar7 = (uVar5 ^ uVar5 >> 0x2f) * lVar7;
  }
  return lVar7;
}

