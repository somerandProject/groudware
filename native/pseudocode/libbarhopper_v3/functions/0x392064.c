// rea decompile_all
// name: FUN_00392064
// address: 0x392064
// body: available
// range: 0x392064-0x3921e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00392064(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  
  lVar7 = param_2[1];
  if (lVar7 == 0) {
    piVar13 = (int *)0x0;
    uVar5 = *_DAT_00000010;
    puVar12 = _DAT_00000010;
  }
  else {
    piVar13 = *(int **)(lVar7 + 8);
    puVar12 = *(uint **)(lVar7 + 0x10);
    uVar5 = *puVar12;
  }
  if (uVar5 == 1) {
    uVar5 = puVar12[1];
    puVar12 = *(uint **)(*param_2 + 0x10);
    uVar6 = *puVar12;
    if (uVar5 == uVar6) {
      if ((int)uVar6 < 1) {
        lVar7 = FUN_004432c0(puVar12);
      }
      else {
        uVar8 = (ulong)uVar6;
        piVar11 = piVar13;
        do {
          if ((*piVar11 < 0) || ((int)uVar6 <= *piVar11)) {
            (**(code **)(param_1 + 0x28))
                      (param_1,
                       "third_party/tensorflow/lite/kernels/transpose.cc Transpose op permutations array is out of bounds."
                      );
            return 1;
          }
          uVar8 = uVar8 - 1;
          piVar11 = piVar11 + 1;
        } while (uVar8 != 0);
        lVar7 = FUN_004432c0(puVar12);
        if (0 < (int)uVar6) {
          lVar9 = 0;
          do {
            piVar11 = (int *)((long)piVar13 + lVar9);
            lVar1 = lVar7 + lVar9;
            lVar9 = lVar9 + 4;
            *(uint *)(lVar1 + 4) = puVar12[(long)*piVar11 + 1];
          } while ((ulong)uVar6 * 4 != lVar9);
        }
      }
                    /* WARNING: Could not recover jumptable at 0x003921c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(param_1 + 0x20))(param_1,param_2[2],lVar7);
      return uVar2;
    }
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar3 = "op_context->perm->dims->data[0]";
    puVar4 = &DAT_0012e55a;
    uVar2 = 0x37;
  }
  else {
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar3 = "NumDimensions(op_context->perm)";
    puVar4 = &DAT_00132fdb;
    uVar2 = 0x36;
    uVar6 = 1;
  }
  (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/transpose.cc",
             uVar2,pcVar3,puVar4,uVar5,uVar6);
  return 1;
}

