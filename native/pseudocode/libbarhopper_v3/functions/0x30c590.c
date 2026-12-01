// rea decompile_all
// name: FUN_0030c590
// address: 0x30c590
// body: available
// range: 0x30c590-0x30c7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030c590(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar6 = puVar9[2];
    if (0 < (long)uVar6) {
      uVar10 = puVar9[1];
      uVar11 = (ulong)-((uint)*puVar9 >> 2) & 3;
      iVar1 = *(int *)(puVar9[3] + 8);
      lVar5 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar11) {
        uVar11 = uVar10;
      }
      do {
        if (0 < (long)uVar11) {
          uVar12 = 0;
          do {
            lVar7 = param_1[1];
            lVar3 = uVar12 + uVar8 * *(long *)(lVar7 + 0x20);
            lVar4 = uVar12 + uVar8 * *(long *)(lVar7 + 0x38);
            lVar13 = uVar12 + uVar8 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(float *)(*(long *)*param_1 + lVar13 * 4) =
                 *(float *)(*(long *)(lVar7 + 0x10) + lVar3 * 4) *
                 *(float *)(*(long *)(lVar7 + 0x28) + lVar4 * 4) * *(float *)(lVar7 + 0x40);
          } while (uVar11 != uVar12);
        }
        uVar12 = uVar10 - uVar11 & 0xfffffffffffffffc;
        lVar7 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar3 = uVar11 << 2;
          uVar12 = uVar11;
          do {
            lVar4 = param_1[1];
            puVar2 = (undefined8 *)
                     (*(long *)(lVar4 + 0x10) + lVar5 * *(long *)(lVar4 + 0x20) + lVar3);
            uVar15 = puVar2[1];
            uVar14 = *puVar2;
            puVar2 = (undefined8 *)
                     (*(long *)(lVar4 + 0x28) + lVar5 * *(long *)(lVar4 + 0x38) + lVar3);
            uVar18 = puVar2[1];
            uVar17 = *puVar2;
            lVar3 = lVar3 + 0x10;
            fVar16 = *(float *)(lVar4 + 0x40);
            lVar4 = uVar12 + uVar8 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar4 * 4);
            puVar2[1] = CONCAT44((float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20) *
                                 fVar16,(float)uVar15 * (float)uVar18 * fVar16);
            *puVar2 = CONCAT44((float)((ulong)uVar14 >> 0x20) * (float)((ulong)uVar17 >> 0x20) *
                               fVar16,(float)uVar14 * (float)uVar17 * fVar16);
          } while ((long)uVar12 < lVar7);
        }
        for (; lVar7 < (long)uVar10; lVar7 = lVar7 + 1) {
          lVar3 = param_1[1];
          *(float *)(*(long *)*param_1 + (lVar7 + uVar8 * ((long *)*param_1)[2]) * 4) =
               *(float *)(*(long *)(lVar3 + 0x10) + (lVar7 + uVar8 * *(long *)(lVar3 + 0x20)) * 4) *
               *(float *)(*(long *)(lVar3 + 0x28) + (lVar7 + uVar8 * *(long *)(lVar3 + 0x38)) * 4) *
               *(float *)(lVar3 + 0x40);
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-iVar1 & 3)) % 4;
        uVar8 = uVar8 + 1;
        uVar11 = uVar10;
        if ((long)uVar12 <= (long)uVar10) {
          uVar11 = uVar12;
        }
        lVar5 = lVar5 + 4;
      } while (uVar8 != uVar6);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar5 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          lVar3 = param_1[1];
          *(float *)(*(long *)*param_1 + (lVar7 + lVar5 * ((long *)*param_1)[2]) * 4) =
               *(float *)(*(long *)(lVar3 + 0x10) + (lVar7 + lVar5 * *(long *)(lVar3 + 0x20)) * 4) *
               *(float *)(*(long *)(lVar3 + 0x28) + (lVar7 + lVar5 * *(long *)(lVar3 + 0x38)) * 4) *
               *(float *)(lVar3 + 0x40);
          puVar9 = (ulong *)param_1[3];
          lVar7 = lVar7 + 1;
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)puVar9[2]);
  }
  return;
}

