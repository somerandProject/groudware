// rea decompile_all
// name: FUN_00208a20
// address: 0x208a20
// body: available
// range: 0x208a20-0x208b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x208b98 to 0x208be0 FUN_00208be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00208a20(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char in_NG;
  char in_OV;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long extraout_x8;
  int iVar6;
  long lVar7;
  long lVar8;
  byte local_60 [16];
  ulong local_50;
  ulong local_48;
  undefined1 auStack_40 [16];
  undefined4 local_24;
  
  lVar5 = *(long *)(param_1 + 8);
  lVar8 = 0;
  do {
    FUN_0020cae4(lVar5);
    if (in_NG == in_OV) {
      uVar3 = FUN_002300a0(param_1 + 0x80,param_2);
      if ((uVar3 & 1) == 0) {
        if (*(char *)(param_1 + 0x21) == '\0') {
          FUN_001fdc6c();
          FUN_0020cbf4();
          uVar4 = FUN_00208be0();
          return uVar4;
        }
        FUN_001bee38(local_60,"Inconsistent loop orientations detected");
        FUN_001f3c54(param_2,0xcc,local_60);
      }
LAB_00208b74:
      FUN_0020cbf4();
      return 1;
    }
    uVar3 = FUN_001f3a50(*(undefined8 *)(extraout_x8 + lVar8 * 8),param_2);
    if ((uVar3 & 1) != 0) {
      local_24 = (undefined4)lVar8;
      uVar2 = *param_2;
      FUN_001bee38(auStack_40,"Loop %d: %s");
      FUN_00485d68(local_60,param_2 + 2);
      local_48 = (ulong)local_60 | 1;
      if ((local_60[0] & 1) != 0) {
        local_48 = local_50;
      }
      FUN_00208b9c(param_2,uVar2,auStack_40,&local_24,&local_48);
      FUN_00485e08(local_60);
      goto LAB_00208b74;
    }
    lVar5 = *(long *)(param_1 + 8);
    lVar7 = *(long *)(lVar5 + lVar8 * 8);
    iVar6 = *(int *)(lVar7 + 0xc);
    in_OV = SBORROW4(iVar6,1);
    iVar1 = iVar6 + -1;
    if (iVar6 == 1) {
      if (*(char *)(lVar7 + 0x1a) == '\0') {
        FUN_0020cbe8(uVar3,"Loop %d: empty loops are not allowed");
        uVar4 = 0xca;
      }
      else {
        iVar6 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar5) >> 3);
        in_OV = SBORROW4(iVar6,2);
        iVar1 = iVar6 + -2;
        if (iVar6 < 2) goto LAB_00208a8c;
        FUN_0020cbe8(uVar3,"Loop %d: full loop appears in non-full polygon");
        uVar4 = 0xcb;
      }
      FUN_001f3c14(param_2,uVar4,local_60,&local_24);
      goto LAB_00208b74;
    }
LAB_00208a8c:
    in_NG = iVar1 < 0;
    lVar8 = lVar8 + 1;
  } while( true );
}

