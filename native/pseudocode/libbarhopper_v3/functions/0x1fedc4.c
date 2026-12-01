// rea decompile_all
// name: FUN_001fedc4
// address: 0x1fedc4
// body: available
// range: 0x1fedc4-0x1fef8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001fedc4(undefined1 param_1 [16],double param_2,double param_3,long param_4,undefined8 param_5,
            ulong param_6)

{
  undefined1 auVar1 [16];
  bool bVar2;
  ulong uVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_68;
  double dStack_60;
  double local_58;
  
  dVar4 = (double)FUN_00232350((long)*(char *)(param_4 + 8));
  dVar10 = *(double *)(param_4 + 0x20);
  dVar8 = *(double *)(param_4 + 0x28);
  dVar9 = *(double *)(param_4 + 0x30);
  dVar7 = dVar4 - param_3 * *(double *)(param_4 + 0x18);
  local_68 = dVar4;
  dStack_60 = param_2;
  local_58 = param_3;
  if (dVar7 < 0.0) {
    FUN_001ff330();
    uVar3 = FUN_001fed44();
    if ((uVar3 & 1) != 0) {
      uVar6 = *(undefined8 *)(param_4 + 0x18);
      param_2 = -dVar7;
      goto LAB_001fef28;
    }
  }
  bVar2 = 0.0 <= dVar7;
  dVar4 = dVar4 - param_3 * dVar10;
  if (0.0 < dVar4) {
    uVar3 = FUN_001fed44(param_4,&local_68,1);
    if ((uVar3 & 1) != 0) {
      uVar6 = *(undefined8 *)(param_4 + 0x20);
      param_2 = dVar4;
      goto LAB_001fef28;
    }
    bVar2 = false;
  }
  dVar8 = param_2 - param_3 * dVar8;
  param_2 = param_2 - param_3 * dVar9;
  if (0.0 <= dVar8) {
    if (param_2 <= 0.0) {
      if (bVar2) {
        if ((param_6 & 1) != 0) {
          return ZEXT816(0);
        }
        dVar9 = (double)FUN_001fef8c(-dVar7,*(undefined8 *)(param_4 + 0x18));
        dVar4 = (double)FUN_001fef8c(dVar4,*(undefined8 *)(param_4 + 0x20));
        dVar8 = (double)FUN_001fef8c(-dVar8,*(undefined8 *)(param_4 + 0x28));
        dVar7 = (double)FUN_001fef8c(param_2,*(undefined8 *)(param_4 + 0x30));
        if (dVar8 <= dVar7) {
          dVar7 = dVar8;
        }
        if (dVar9 <= dVar4) {
          dVar4 = dVar9;
        }
        goto LAB_001fef64;
      }
    }
    else {
LAB_001fef0c:
      uVar3 = FUN_001fecc0(param_4,&local_68,1);
      if ((uVar3 & 1) != 0) {
        uVar6 = *(undefined8 *)(param_4 + 0x30);
LAB_001fef28:
        auVar5 = FUN_001fef8c(param_2,uVar6);
        return auVar5;
      }
    }
  }
  else {
    FUN_001ff330();
    uVar3 = FUN_001fecc0();
    if ((uVar3 & 1) != 0) {
      uVar6 = *(undefined8 *)(param_4 + 0x28);
      param_2 = -dVar8;
      goto LAB_001fef28;
    }
    if (0.0 < param_2) goto LAB_001fef0c;
  }
  FUN_001ff330();
  uVar6 = FUN_001fefc0();
  uVar6 = FUN_001ff308(uVar6,&local_68);
  uVar6 = FUN_001ff31c(uVar6,&local_68);
  dVar7 = (double)FUN_001ff2f4(uVar6,&local_68);
  if (param_3 <= dVar7) {
    dVar7 = param_3;
  }
  if (param_2 <= dVar4) {
    dVar4 = param_2;
  }
LAB_001fef64:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar7;
  if (dVar7 < dVar4) {
    return auVar5;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = dVar4;
  return auVar1;
}

