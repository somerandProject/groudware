// rea decompile_all
// name: FUN_001b2628
// address: 0x1b2628
// body: available
// range: 0x1b2628-0x1b29b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b29b0 to 0x1b2aec FUN_001b2aec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined2 * FUN_001b2628(undefined2 *param_1,undefined2 *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 *puVar5;
  undefined1 *extraout_x1;
  undefined1 *extraout_x1_00;
  undefined2 *extraout_x1_01;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong unaff_x24;
  ulong unaff_x25;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  uVar1 = *(uint *)(param_1 + 8);
  puVar5 = param_1;
  if ((uVar1 >> 0xe & 1) != 0) {
    FUN_001b3828();
    uVar3 = *(undefined4 *)(param_1 + 100);
    *extraout_x1 = 8;
    param_2 = (undefined2 *)FUN_001b32f4(uVar3,extraout_x1 + 1);
    puVar5 = param_2;
  }
  if ((uVar1 & 1) == 0) {
  }
  else {
    puVar5 = (undefined2 *)FUN_001b37d0(*(undefined8 *)(param_1 + 0x2c),puVar5,2);
    param_2 = puVar5;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    param_2 = (undefined2 *)FUN_001b37d0(*(undefined8 *)(param_1 + 0x30),puVar5,3);
  }
  if ((uVar1 >> 0xf & 1) != 0) {
    FUN_001b3828();
    uVar3 = *(undefined4 *)(param_1 + 0x66);
    *extraout_x1_00 = 0x20;
    param_2 = (undefined2 *)FUN_001b32f4(uVar3,extraout_x1_00 + 1);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x3c));
    param_2 = (undefined2 *)FUN_001b3770(5,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x40));
    param_2 = (undefined2 *)FUN_001b3770(6,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x44));
    param_2 = (undefined2 *)FUN_001b3770(7,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  if ((uVar1 >> 7 & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x48));
    param_2 = (undefined2 *)FUN_001b3770(8,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x4c));
    param_2 = (undefined2 *)FUN_001b3770(9,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x50));
    param_2 = (undefined2 *)FUN_001b3770(10,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  puVar5 = (undefined2 *)FUN_001b3858(*(undefined8 *)(param_1 + 0x14));
  for (; unaff_x24 < unaff_x25; unaff_x24 = unaff_x24 + 8) {
    auVar10 = FUN_001b3780();
    puVar5 = (undefined2 *)FUN_001b3770(0xb,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
    param_2 = puVar5;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    param_2 = (undefined2 *)FUN_001b37d0(*(undefined8 *)(param_1 + 0x34),puVar5,0xc);
  }
  puVar5 = (undefined2 *)FUN_001b3858(*(undefined8 *)(param_1 + 0x20));
  for (; unaff_x24 < unaff_x25; unaff_x24 = unaff_x24 + 8) {
    auVar10 = FUN_001b3780();
    puVar5 = (undefined2 *)FUN_001b3770(0xd,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
    param_2 = puVar5;
  }
  if ((uVar1 >> 3 & 1) != 0) {
    param_2 = (undefined2 *)FUN_001b37d0(*(undefined8 *)(param_1 + 0x38),puVar5,0xe);
  }
  if ((uVar1 >> 10 & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x54));
    param_2 = (undefined2 *)FUN_001b3770(0xf,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x58));
    param_2 = (undefined2 *)FUN_001b3770(0x10,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x5c));
    param_2 = (undefined2 *)FUN_001b3770(0x11,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  for (lVar8 = 0; (ulong)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) * 4 != lVar8;
      lVar8 = lVar8 + 4) {
    puVar5 = (undefined2 *)FUN_001b384c();
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar8);
    *puVar5 = 400;
    param_2 = (undefined2 *)FUN_001b32f4(uVar3,puVar5 + 1);
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    auVar10 = FUN_001b3740(*(undefined8 *)(param_1 + 0x60));
    param_2 = (undefined2 *)FUN_001b3770(0x13,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
  }
  if ((uVar1 >> 0x11 & 1) != 0) {
    FUN_001b3828();
    uVar4 = *(undefined1 *)(param_1 + 0x6c);
    *extraout_x1_01 = 0x1a0;
    param_2 = (undefined2 *)FUN_001b32a0(uVar4,extraout_x1_01 + 1);
  }
  if ((uVar1 >> 0x10 & 1) != 0) {
    puVar5 = (undefined2 *)FUN_001b384c();
    uVar9 = *(undefined8 *)(param_1 + 0x68);
    param_2 = puVar5 + 5;
    *puVar5 = 0x1a9;
    *(undefined8 *)(puVar5 + 1) = uVar9;
  }
  if ((*(ulong *)(param_1 + 4) & 1) == 0) {
    return param_2;
  }
  uVar7 = *(ulong *)(param_1 + 4) & 0xfffffffffffffffc;
  if ((*(byte *)(uVar7 + 8) & 1) == 0) {
    lVar8 = uVar7 + 9;
    uVar6 = (ulong)(*(byte *)(uVar7 + 8) >> 1);
  }
  else {
    uVar6 = *(ulong *)(uVar7 + 0x10);
    lVar8 = *(long *)(uVar7 + 0x18);
  }
  puVar5 = (undefined2 *)FUN_001b2aec(param_3,lVar8,uVar6,param_2);
  return puVar5;
}

