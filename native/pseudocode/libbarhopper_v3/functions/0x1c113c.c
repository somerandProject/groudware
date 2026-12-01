// rea decompile_all
// name: FUN_001c113c
// address: 0x1c113c
// body: available
// range: 0x1c113c-0x1c126b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c113c(undefined1 (*param_1) [16])

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 (*pauVar9) [16];
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 local_60 [4];
  
  pauVar9 = (undefined1 (*) [16])(*param_1 + 8);
  pauVar2 = param_1 + 1;
  uVar4 = FUN_001c126c(param_1,pauVar9,pauVar2);
  uVar5 = FUN_001c126c(pauVar9,pauVar2,param_1[1] + 8);
  uVar6 = FUN_001c126c(param_1[1] + 8,param_1,pauVar9);
  if ((((uVar4 ^ uVar5) & 1) != 0) || (((uVar5 ^ uVar6) & 1) != 0)) {
    if (((uVar4 ^ uVar5) & 1) == 0) {
      auVar11 = NEON_ext(*pauVar9,*pauVar9,8,1);
      *(long *)param_1[1] = auVar11._8_8_;
      *(long *)*pauVar9 = auVar11._0_8_;
    }
    else {
      auVar11 = NEON_ext(*param_1,*param_1,8,1);
      *(long *)(*param_1 + 8) = auVar11._8_8_;
      *(long *)*param_1 = auVar11._0_8_;
    }
  }
  uVar7 = FUN_001c126c(param_1,pauVar9,pauVar2);
  if ((uVar7 & 1) == 0) {
    thunk_FUN_001c1454(param_1,param_1 + 2);
  }
  uVar4 = 0;
  pauVar9 = param_1;
  fVar10 = 1.1754944e-38;
  for (lVar8 = 0; lVar8 != 4; lVar8 = lVar8 + 1) {
    fVar3 = *(float *)*pauVar9;
    uVar5 = (uint)lVar8;
    if (fVar10 <= *(float *)*pauVar9) {
      fVar3 = fVar10;
      uVar5 = uVar4;
    }
    uVar4 = uVar5;
    pauVar9 = (undefined1 (*) [16])(*pauVar9 + 8);
    fVar10 = fVar3;
  }
  if (uVar4 != 0) {
    local_60[1] = 0;
    local_60[0] = 0;
    local_60[3] = 0;
    local_60[2] = 0;
    for (lVar8 = 0; lVar8 != 0x20; lVar8 = lVar8 + 8) {
      lVar1 = (long)(int)uVar4;
      uVar4 = uVar4 + 1 & 3;
      *(undefined8 *)((long)local_60 + lVar8) = *(undefined8 *)(*param_1 + lVar1 * 8);
    }
    *(undefined8 *)(*param_1 + 8) = local_60[1];
    *(undefined8 *)*param_1 = local_60[0];
    *(undefined8 *)(param_1[1] + 8) = local_60[3];
    *(undefined8 *)param_1[1] = local_60[2];
  }
  return;
}

