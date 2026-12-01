// rea decompile_all
// name: FUN_0044f870
// address: 0x44f870
// body: available
// range: 0x44f870-0x44f9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044f870(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  timespec tVar13;
  timespec local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  byte local_58 [8];
  long local_50;
  undefined8 local_48;
  
  local_50 = param_1;
  local_48 = param_2;
  piVar7 = (int *)FUN_0045beb4();
  if (piVar7 != (int *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = *piVar7 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    param_2 = local_48;
    param_1 = local_50;
  }
  auVar12 = FUN_0044f9d0(5);
  bVar5 = FUN_0023a0a4(param_1,param_2,auVar12._0_8_,auVar12._8_8_);
  local_58[0] = bVar5 & 1;
  if ((bVar5 & 1) != 0) {
    FUN_0044fa70();
  }
  lVar10 = 0;
  lVar11 = 0;
  uStack_68 = 0;
  local_70 = 0x7fffffffffffffff;
  if (param_1 == 0) goto LAB_0044f914;
LAB_0044f908:
  if (param_1 < 1) {
LAB_0044f99c:
    FUN_0044fa28(local_58);
    if (piVar7 != (int *)0x0) {
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    return;
  }
  do {
    puVar8 = (undefined8 *)thunk_FUN_0044fac4(&local_50,&local_70);
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    tVar13 = (timespec)FUN_0045f6cc(uVar1,uVar2);
    local_80 = tVar13;
    while( true ) {
      iVar6 = nanosleep(&local_80,&local_80);
      if (iVar6 == 0) break;
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) {
        lVar10 = lVar10 + 1;
        FUN_0044f9dc(lVar10,"errors");
        break;
      }
      lVar11 = lVar11 + 1;
      FUN_0044f9dc(lVar11,"interrupts");
    }
    FUN_0045f5c4(&local_50,uVar1,uVar2);
    param_1 = local_50;
    if (local_50 != 0) goto LAB_0044f908;
LAB_0044f914:
    if ((int)local_48 == 0) goto LAB_0044f99c;
  } while( true );
}

