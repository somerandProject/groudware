// rea decompile_all
// name: FUN_0045a540
// address: 0x45a540
// body: available
// range: 0x45a540-0x45a6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45a6a0 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045a540(void *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  int extraout_w11_02;
  int extraout_w11_03;
  long *plVar4;
  long *unaff_x21;
  long *unaff_x22;
  long *unaff_x23;
  long *unaff_x24;
  
  if (*(char *)((long)param_1 + 0xd) == '\x01') {
    FUN_0045b6a8();
    for (; bVar3 = unaff_x21 == unaff_x22, !bVar3; unaff_x21 = unaff_x21 + 1) {
      FUN_0045b460(*unaff_x21 + 8);
      uVar2 = 0;
      if (bVar3) {
LAB_0045a5d8:
        FUN_0045b608();
        for (; bVar3 = unaff_x23 == unaff_x24, !bVar3; unaff_x23 = unaff_x23 + 1) {
          FUN_0045b460(*unaff_x23 + 8);
          uVar2 = 0;
          if (bVar3) {
LAB_0045a604:
            FUN_0045a6a4();
          }
          else {
            do {
              FUN_00459ed0();
            } while (extraout_w11_01 != 0);
            FUN_0045b570();
            if ((bool)uVar2) goto LAB_0045a604;
          }
        }
        FUN_0045b5d0();
      }
      else {
        do {
          FUN_00459ed0();
        } while (extraout_w11_00 != 0);
        FUN_0045b570();
        if ((bool)uVar2) goto LAB_0045a5d8;
      }
    }
  }
  else if (*(char *)((long)param_1 + 0xd) == '\0') {
    bVar1 = *(byte *)((long)param_1 + 0xf);
    for (plVar4 = (long *)((long)param_1 + (ulong)*(byte *)((long)param_1 + 0xe) * 8 + 0x10);
        bVar3 = plVar4 == (long *)((long)param_1 + (ulong)bVar1 * 8 + 0x10), !bVar3;
        plVar4 = plVar4 + 1) {
      FUN_0045b460(*plVar4 + 8);
      uVar2 = 0;
      if (bVar3) {
LAB_0045a5a0:
        FUN_0045a6a4();
      }
      else {
        do {
          FUN_00459ed0();
        } while (extraout_w11 != 0);
        FUN_0045b570();
        if ((bool)uVar2) goto LAB_0045a5a0;
      }
    }
  }
  else {
    FUN_0045b6a8();
    for (; bVar3 = unaff_x21 == unaff_x22, !bVar3; unaff_x21 = unaff_x21 + 1) {
      FUN_0045b460(*unaff_x21 + 8);
      uVar2 = 0;
      if (bVar3) {
LAB_0045a648:
        FUN_0045b608();
        for (; bVar3 = unaff_x23 == unaff_x24, !bVar3; unaff_x23 = unaff_x23 + 1) {
          FUN_0045b460(*unaff_x23 + 8);
          uVar2 = 0;
          if (bVar3) {
LAB_0045a674:
            FUN_0045a540();
          }
          else {
            do {
              FUN_00459ed0();
            } while (extraout_w11_03 != 0);
            FUN_0045b570();
            if ((bool)uVar2) goto LAB_0045a674;
          }
        }
        FUN_0045b5d0();
      }
      else {
        do {
          FUN_00459ed0();
        } while (extraout_w11_02 != 0);
        FUN_0045b570();
        if ((bool)uVar2) goto LAB_0045a648;
      }
    }
  }
  free(param_1);
  return;
}

