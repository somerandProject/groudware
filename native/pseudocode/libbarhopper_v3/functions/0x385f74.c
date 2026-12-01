// rea decompile_all
// name: FUN_00385f74
// address: 0x385f74
// body: available
// range: 0x385f74-0x3860bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00385f74(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  uVar7 = *(ulong *)param_1[3];
  uVar1 = ((ulong *)param_1[3])[1];
  uVar5 = uVar7 >> 3 & 1;
  if ((long)uVar1 <= (long)uVar5 || (uVar7 & 7) != 0) {
    uVar5 = uVar1;
  }
  uVar6 = uVar1 - uVar5;
  uVar7 = uVar6;
  if ((long)uVar6 < 0) {
    uVar7 = uVar6 + 1;
  }
  if (0 < (long)uVar5) {
    uVar9 = 0;
    do {
      lVar2 = param_1[1];
      lVar12 = uVar9 * 8;
      uVar9 = uVar9 + 1;
      lVar11 = *(long *)(*(long *)(lVar2 + 0x18) + lVar12) -
               *(long *)(*(long *)(lVar2 + 0x30) + lVar12);
      lVar8 = *(long *)(lVar2 + 0x48);
      if (lVar11 <= *(long *)(lVar2 + 0x48)) {
        lVar8 = lVar11;
      }
      lVar11 = *(long *)(lVar2 + 0x58);
      if (*(long *)(lVar2 + 0x58) <= lVar8) {
        lVar11 = lVar8;
      }
      *(long *)(*(long *)*param_1 + lVar12) = lVar11;
    } while (uVar5 != uVar9);
  }
  uVar7 = (uVar7 & 0xfffffffffffffffe) + uVar5;
  if (1 < (long)uVar6) {
    lVar8 = uVar5 << 3;
    do {
      lVar2 = param_1[1];
      uVar5 = uVar5 + 2;
      plVar3 = (long *)(*(long *)(lVar2 + 0x18) + lVar8);
      plVar4 = (long *)(*(long *)(lVar2 + 0x30) + lVar8);
      lVar11 = *(long *)(lVar2 + 0x48);
      lVar12 = *(long *)(lVar2 + 0x58);
      lVar10 = *(long *)*param_1;
      lVar13 = *plVar3 - *plVar4;
      lVar14 = plVar3[1] - plVar4[1];
      lVar2 = lVar11;
      if (lVar13 <= lVar11) {
        lVar2 = lVar13;
      }
      if (lVar14 <= lVar11) {
        lVar11 = lVar14;
      }
      lVar13 = lVar12;
      if (lVar12 <= lVar2) {
        lVar13 = lVar2;
      }
      if (lVar12 <= lVar11) {
        lVar12 = lVar11;
      }
      ((long *)(lVar10 + lVar8))[1] = lVar12;
      *(long *)(lVar10 + lVar8) = lVar13;
      lVar8 = lVar8 + 0x10;
    } while ((long)uVar5 < (long)uVar7);
  }
  if ((long)uVar7 < (long)uVar1) {
    do {
      lVar2 = param_1[1];
      lVar12 = uVar7 * 8;
      uVar7 = uVar7 + 1;
      lVar11 = *(long *)(*(long *)(lVar2 + 0x18) + lVar12) -
               *(long *)(*(long *)(lVar2 + 0x30) + lVar12);
      lVar8 = *(long *)(lVar2 + 0x48);
      if (lVar11 <= *(long *)(lVar2 + 0x48)) {
        lVar8 = lVar11;
      }
      lVar11 = *(long *)(lVar2 + 0x58);
      if (*(long *)(lVar2 + 0x58) <= lVar8) {
        lVar11 = lVar8;
      }
      *(long *)(*(long *)*param_1 + lVar12) = lVar11;
    } while (uVar1 != uVar7);
  }
  return;
}

