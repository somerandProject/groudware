// rea decompile_all
// name: FUN_001b6a18
// address: 0x1b6a18
// body: available
// range: 0x1b6a18-0x1b6c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b6c30 to 0x1b2aec FUN_001b2aec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b6a18(undefined1 *param_1,undefined1 *param_2,long *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  long lVar3;
  byte *pbVar4;
  byte *__src;
  size_t __n;
  ulong unaff_x24;
  ulong uVar5;
  ulong unaff_x25;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  uVar1 = *(uint *)(param_1 + 0x10);
  puVar2 = param_1;
  if ((uVar1 >> 3 & 1) != 0) {
    auVar7 = FUN_001b3780();
    param_2 = (undefined1 *)FUN_001b3770(1,auVar7._8_8_,auVar7._0_8_ & 0xffffffff);
    puVar2 = param_2;
  }
  if ((uVar1 & 1) == 0) {
  }
  else {
    puVar2 = (undefined1 *)FUN_001b37d0(*(undefined8 *)(param_1 + 0x78),puVar2,2);
    param_2 = puVar2;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    param_2 = (undefined1 *)FUN_001b37d0(*(undefined8 *)(param_1 + 0x80),puVar2,3);
  }
  FUN_001b3858(*(undefined8 *)(param_1 + 0x28));
  for (; unaff_x24 < unaff_x25; unaff_x24 = unaff_x24 + 8) {
    auVar7 = FUN_001b3780();
    param_2 = (undefined1 *)FUN_001b3770(4,auVar7._8_8_,auVar7._0_8_ & 0xffffffff);
  }
  FUN_001b3858(*(undefined8 *)(param_1 + 0x40));
  for (; unaff_x24 < unaff_x25; unaff_x24 = unaff_x24 + 8) {
    auVar7 = FUN_001b3780();
    param_2 = (undefined1 *)FUN_001b3770(5,auVar7._8_8_,auVar7._0_8_ & 0xffffffff);
  }
  uVar5 = 0;
  uVar6 = (ulong)(*(uint *)(param_1 + 0x50) & ((int)*(uint *)(param_1 + 0x50) >> 0x1f ^ 0xffffffffU)
                 ) * 8;
  do {
    if (uVar6 == uVar5) {
      puVar2 = (undefined1 *)FUN_001b3858(*(undefined8 *)(param_1 + 0x70));
      for (; uVar5 < uVar6; uVar5 = uVar5 + 8) {
        auVar7 = FUN_001b3780();
        puVar2 = (undefined1 *)FUN_001b3770(7,auVar7._8_8_,auVar7._0_8_ & 0xffffffff);
        param_2 = puVar2;
      }
      if ((uVar1 >> 2 & 1) != 0) {
        param_2 = (undefined1 *)FUN_001b37d0(*(undefined8 *)(param_1 + 0x88),puVar2,8);
      }
      if ((*(ulong *)(param_1 + 8) & 1) == 0) {
        FUN_001b7248(param_2);
        return;
      }
      uVar5 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffc;
      if ((*(byte *)(uVar5 + 8) & 1) == 0) {
        lVar3 = uVar5 + 9;
        uVar6 = (ulong)(*(byte *)(uVar5 + 8) >> 1);
      }
      else {
        uVar6 = *(ulong *)(uVar5 + 0x10);
        lVar3 = *(long *)(uVar5 + 0x18);
      }
      FUN_001b7248(param_3,lVar3,uVar6,param_2);
      FUN_001b2aec();
      return;
    }
    pbVar4 = *(byte **)(*(long *)(param_1 + 0x58) + uVar5 + 8);
    if ((*pbVar4 & 1) == 0) {
      __n = (size_t)(*pbVar4 >> 1);
LAB_001b6afc:
      if ((*param_3 - (long)param_2) + 0xe < (long)__n) goto LAB_001b6b44;
      *param_2 = 0x32;
      param_2[1] = (char)__n;
      __src = *(byte **)(pbVar4 + 0x10);
      if ((*pbVar4 & 1) == 0) {
        __src = pbVar4 + 1;
      }
      memcpy(param_2 + 2,__src,__n);
      param_2 = param_2 + 2 + __n;
    }
    else {
      __n = *(size_t *)(pbVar4 + 8);
      if ((long)__n < 0x80) goto LAB_001b6afc;
LAB_001b6b44:
      param_2 = (undefined1 *)FUN_0044e2ec(param_3,6,pbVar4,param_2);
    }
    uVar5 = uVar5 + 8;
  } while( true );
}

