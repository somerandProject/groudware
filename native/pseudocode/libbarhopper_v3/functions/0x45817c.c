// rea decompile_all
// name: FUN_0045817c
// address: 0x45817c
// body: available
// range: 0x45817c-0x45829f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0045817c(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  byte bVar1;
  ulong uVar2;
  undefined1 uVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  int extraout_w8;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  long *unaff_x21;
  long lVar8;
  undefined1 auVar9 [16];
  
  plVar5 = (long *)FUN_0022ddb4(*(undefined1 *)(param_1 + 0xc));
  uVar3 = 0;
  if (((extraout_w8 == 3) &&
      (uVar3 = (*(uint *)(unaff_x21 + 1) & 0xfffffffd) == 4, plVar5 = unaff_x21, (bool)uVar3)) &&
     (auVar9 = FUN_00459258(), auVar9._8_8_ != 0)) {
    bVar4 = true;
  }
  else {
    for (; bVar1 = *(byte *)((long)plVar5 + 0xc), bVar1 == 0; plVar5 = (long *)plVar5[3]) {
      FUN_00459850(plVar5 + 1);
      if (!(bool)uVar3) {
        bVar1 = *(byte *)((long)plVar5 + 0xc);
        break;
      }
    }
    bVar4 = bVar1 == 6;
    if ((bVar1 < 6) || (FUN_00459850(plVar5 + 1), !bVar4)) {
      auVar9 = ZEXT816(0);
      bVar4 = false;
    }
    else {
      lVar8 = *plVar5;
      lVar6 = FUN_00457f90(plVar5);
      uVar2 = lVar6 - lVar8;
      if (uVar2 == 0) {
        lVar7 = 0;
        param_4 = 0;
      }
      else {
        if (uVar2 <= param_4) {
          param_4 = uVar2;
        }
        for (; unaff_x21 != plVar5; unaff_x21 = (long *)unaff_x21[3]) {
          *unaff_x21 = *unaff_x21 + param_4;
        }
        lVar7 = (long)plVar5 + lVar8 + 0xd;
        *plVar5 = *plVar5 + param_4;
      }
      auVar9._8_8_ = param_4;
      auVar9._0_8_ = lVar7;
      bVar4 = lVar6 != lVar8;
    }
  }
  *unaff_x20 = auVar9._0_8_;
  *unaff_x19 = auVar9._8_8_;
  return bVar4;
}

