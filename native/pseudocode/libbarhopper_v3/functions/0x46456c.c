// rea decompile_all
// name: FUN_0046456c
// address: 0x46456c
// body: available
// range: 0x46456c-0x4646b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046456c(uint *param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  
  uVar4 = FUN_0046451c();
  uVar10 = uVar4;
  if ((uVar4 & 1) == 0) {
    do {
      uVar10 = *param_1;
      if (uVar10 != uVar4) {
        ClearExclusiveLocal();
        break;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = uVar4 | 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((uVar10 & 1) == 0) {
      return;
    }
  }
  uVar7 = thunk_FUN_00465890();
  uVar6 = 0;
  iVar9 = 0;
  uVar4 = uVar10;
LAB_004645d8:
  do {
    do {
      if ((uVar4 & 1) == 0) {
        return;
      }
      if (uVar4 < 8) {
        uVar5 = uVar4 | 8;
        do {
          uVar1 = *param_1;
          if (uVar1 != uVar4) {
            ClearExclusiveLocal();
            if ((uVar1 & 1) == 0) {
              goto LAB_00464620;
            }
            uVar4 = uVar1;
            uVar5 = uVar1;
            if (uVar1 < 8) goto LAB_004645d8;
            break;
          }
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar3) {
            *param_1 = uVar5;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      else {
        uVar5 = uVar4;
      }
      iVar9 = iVar9 + 1;
      FUN_00464a94(param_1,uVar5,iVar9,uVar10 >> 1 & 1);
      uVar5 = FUN_0046451c(param_1);
      uVar8 = thunk_FUN_00465890();
      uVar6 = FUN_004646b8(uVar7,uVar8);
      uVar4 = uVar5;
    } while ((uVar5 & 1) != 0);
    do {
      uVar4 = *param_1;
      if (uVar4 != uVar5) {
        ClearExclusiveLocal();
        break;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = uVar5 | uVar6 | 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  } while( true );
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = uVar6 | uVar1 | 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_00464620:
    uVar4 = *param_1;
    if (uVar4 != uVar1) {
      ClearExclusiveLocal();
      break;
    }
  }
  goto LAB_004645d8;
}

