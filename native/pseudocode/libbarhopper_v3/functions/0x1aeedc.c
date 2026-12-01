// rea decompile_all
// name: FUN_001aeedc
// address: 0x1aeedc
// body: available
// range: 0x1aeedc-0x1afec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1afec0 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aeedc(long param_1,int *param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 uVar6;
  long lVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  ulong *puVar9;
  int iVar10;
  uint extraout_w8;
  uint extraout_w8_00;
  uint extraout_w8_01;
  uint extraout_w8_02;
  uint extraout_w8_03;
  uint extraout_w8_04;
  uint extraout_w8_05;
  uint extraout_w8_06;
  uint extraout_w8_07;
  uint extraout_w8_08;
  uint extraout_w8_09;
  uint extraout_w8_10;
  uint extraout_w8_11;
  uint extraout_w8_12;
  uint extraout_w8_13;
  uint extraout_w8_14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint extraout_w9_02;
  uint extraout_w9_03;
  uint extraout_w9_04;
  ulong extraout_x9;
  long lVar11;
  long extraout_x10;
  long extraout_x10_00;
  undefined8 extraout_x10_01;
  undefined8 extraout_x10_02;
  undefined8 extraout_x10_03;
  undefined8 extraout_x10_04;
  undefined8 extraout_x10_05;
  undefined8 extraout_x10_06;
  undefined8 extraout_x10_07;
  ulong extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  long extraout_x11_02;
  long extraout_x11_03;
  long extraout_x11_04;
  long extraout_x11_05;
  long extraout_x11_06;
  long extraout_x11_07;
  long extraout_x11_08;
  ulong uVar12;
  undefined8 extraout_x11_09;
  undefined8 extraout_x11_10;
  undefined8 extraout_x11_11;
  undefined8 extraout_x11_12;
  undefined8 extraout_x11_13;
  undefined8 extraout_x11_14;
  undefined8 extraout_x11_15;
  ulong extraout_x11_16;
  long extraout_x11_17;
  ulong extraout_x12;
  float fVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  ulong local_148;
  uint local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128 [2];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [48];
  undefined4 local_a0 [2];
  ulong local_98;
  uint local_90;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [8];
  uint local_68;
  
  FUN_001afec4(param_1);
  iVar3 = *param_2;
  iVar10 = 0;
  switch(iVar3) {
  case 1:
  case 2:
    iVar10 = iVar3;
    break;
  case 3:
  case 5:
  case 6:
  case 7:
    break;
  case 4:
    iVar10 = 3;
    break;
  case 8:
    iVar10 = 4;
    break;
  default:
    if (iVar3 == 0x10) {
      iVar10 = 5;
    }
    else if (iVar3 == 0x20) {
      iVar10 = 6;
    }
    else if (iVar3 == 0x40) {
      iVar10 = 7;
    }
    else if (iVar3 == 0x80) {
      iVar10 = 8;
    }
    else if (iVar3 == 0x100) {
      iVar10 = 9;
    }
    else if (iVar3 == 0x200) {
      iVar10 = 10;
    }
    else if (iVar3 == 0x400) {
      iVar10 = 0xb;
    }
    else if (iVar3 == 0x800) {
      iVar10 = 0xc;
    }
    else if (iVar3 == 0x1000) {
      iVar10 = 0xd;
    }
    else if (iVar3 == 0x8000) {
      iVar10 = 0x10;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  *(int *)(param_1 + 200) = iVar10;
  *(uint *)(param_1 + 0x10) = uVar4 | 0x4000;
  iVar3 = param_2[1];
  puVar9 = (ulong *)(*(ulong *)(param_1 + 8) & 0xfffffffffffffffc);
  *(uint *)(param_1 + 0x10) = uVar4 | 0xc001;
  *(int *)(param_1 + 0xcc) = iVar3;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    puVar9 = (ulong *)*puVar9;
  }
  FUN_001b0c60(param_1 + 0x58,extraout_x1,param_2 + 8,puVar9);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 2;
  FUN_001b0d80();
  FUN_001b0cf4();
  FUN_0044b8d4(param_1 + 0x60);
  *(char *)(param_1 + 0xd8) = (char)param_2[0x150];
  uVar14 = *(undefined8 *)(param_2 + 0x152);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x30000;
  *(undefined8 *)(param_1 + 0xd0) = uVar14;
  switch(param_2[1]) {
  case 1:
    FUN_001b0428(&local_150);
    lVar7 = FUN_001b04b0(&local_150);
    *(uint *)(lVar7 + 0x10) = *(uint *)(lVar7 + 0x10) | 1;
    FUN_001b0d80();
    FUN_001b0cf4();
    FUN_0044b8d4(lVar7 + 0x18);
    FUN_001b0df8();
    *(uint *)(lVar7 + 0x10) = extraout_w9 | 2;
    FUN_001b0d70();
    FUN_001b0cf4();
    FUN_0044b8d4(lVar7 + 0x20);
    FUN_001b0df8();
    *(uint *)(lVar7 + 0x10) = extraout_w9_00 | 4;
    FUN_001b0d70();
    FUN_001b0cf4();
    FUN_0044b8d4(lVar7 + 0x28);
    FUN_001b0df8();
    *(uint *)(lVar7 + 0x10) = extraout_w9_01 | 8;
    FUN_001b0d70();
    FUN_001b0cf4();
    FUN_0044b8d4(lVar7 + 0x30);
    FUN_001b0df8();
    *(uint *)(lVar7 + 0x10) = extraout_w9_02 | 0x10;
    FUN_001b0d70();
    FUN_001b0cf4();
    FUN_0044b8d4(lVar7 + 0x38);
    FUN_001b0df8();
    *(uint *)(lVar7 + 0x10) = extraout_w9_03 | 0x20;
    FUN_001b0d70();
    FUN_001b0cf4();
    FUN_0044b8d4(lVar7 + 0x40);
    FUN_001b0df8();
    *(uint *)(lVar7 + 0x10) = extraout_w9_04 | 0x40;
    FUN_001b0d70();
    FUN_001b0cf4();
    FUN_0044b8d4(lVar7 + 0x48);
    local_140 = local_140 | 1;
    FUN_001b0d80();
    uVar12 = extraout_x9 >> 1;
    if ((extraout_x9 & 1) == 0) {
      lVar7 = extraout_x8 + 1;
    }
    else {
      lVar7 = extraout_x10;
      uVar12 = extraout_x11;
    }
    FUN_0044b8d4(auStack_d8,extraout_x1_00,lVar7,uVar12);
    FUN_001b0d40();
    FUN_001b0dec();
    lVar7 = *(long *)(param_2 + 0x48);
    puVar9 = (ulong *)(extraout_x12 & 0xfffffffffffffffc);
    if ((extraout_x12 & 1) != 0) {
      puVar9 = (ulong *)*puVar9;
    }
    uVar12 = (ulong)(*(byte *)(param_2 + 0x44) >> 1);
    if ((*(byte *)(param_2 + 0x44) & 1) == 0) {
      lVar7 = extraout_x10_00 + 1;
    }
    else {
      uVar12 = *(ulong *)(param_2 + 0x46);
    }
    FUN_0044b8d4(auStack_d0,extraout_x1_01,lVar7,uVar12,puVar9);
    lVar7 = 0;
    for (uVar12 = 0; uVar12 < (ulong)(*(long *)(param_2 + 0x4c) - *(long *)(param_2 + 0x4a) >> 5);
        uVar12 = uVar12 + 1) {
      FUN_001b00a0(local_a0,*(long *)(param_2 + 0x4a) + lVar7);
      uVar14 = FUN_001b0504(&local_138);
      FUN_001b016c(uVar14,local_a0);
      FUN_001ba8a0(local_a0);
      lVar7 = lVar7 + 0x20;
    }
    lVar7 = 0;
    for (uVar12 = 0;
        uVar12 < (ulong)((*(long *)(param_2 + 0x52) - *(long *)(param_2 + 0x50)) / 0x50);
        uVar12 = uVar12 + 1) {
      FUN_001aff30(local_a0,*(long *)(param_2 + 0x50) + lVar7);
      uVar14 = FUN_001b055c(auStack_120);
      FUN_001b0040(uVar14,local_a0);
      FUN_001b73b4(local_a0);
      lVar7 = lVar7 + 0x50;
    }
    lVar7 = 0;
    for (uVar12 = 0;
        uVar12 < (ulong)((*(long *)(param_2 + 0x58) - *(long *)(param_2 + 0x56)) / 0x18);
        uVar12 = uVar12 + 1) {
      FUN_001b0434(&local_150,*(long *)(param_2 + 0x56) + lVar7);
      lVar7 = lVar7 + 0x18;
    }
    for (uVar12 = 0; lVar7 = *(long *)(param_2 + 0x5c),
        uVar12 < (ulong)(*(long *)(param_2 + 0x5e) - lVar7 >> 5); uVar12 = uVar12 + 1) {
      FUN_001b05b4(local_a0);
      uVar4 = *(uint *)(lVar7 + uVar12 * 0x20);
      if (uVar4 < 3) {
        local_90 = local_90 | 2;
        local_68 = uVar4;
      }
      lVar7 = lVar7 + uVar12 * 0x20;
      lVar8 = *(long *)(lVar7 + 0x10);
      for (lVar7 = *(long *)(lVar7 + 8); lVar8 != lVar7; lVar7 = lVar7 + 0x18) {
        FUN_001b05c0(local_a0,lVar7);
      }
      uVar14 = FUN_001b05dc(auStack_f0);
      FUN_001b0450(uVar14,local_a0);
      FUN_001ba1ac(local_a0);
    }
    FUN_001b0d40();
    FUN_001b0e04();
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x66));
    FUN_0044b8d4(extraout_x11_17 + 0x88);
    uVar14 = FUN_001b0634(param_1);
    FUN_001afed0(uVar14,&local_150);
    FUN_001b657c(&local_150);
    break;
  case 2:
    FUN_001aff30(&local_150,param_2 + 0x68);
    uVar14 = FUN_001b0694(param_1);
    FUN_001b0040(uVar14,&local_150);
    FUN_001b73b4(&local_150);
    break;
  case 4:
    FUN_001b00a0(&local_150,param_2 + 0x7c);
    uVar14 = FUN_001b06f4(param_1);
    FUN_001b016c(uVar14,&local_150);
    FUN_001ba8a0(&local_150);
    break;
  case 6:
    FUN_001b0748(&local_150);
    FUN_001b0d4c();
    FUN_001b0d24(*(undefined8 *)(param_2 + 0x88));
    FUN_001b0d40();
    FUN_001b0dec();
    FUN_001b0d08(*(undefined8 *)(param_2 + 0x8e));
    uVar14 = FUN_001b0754(param_1);
    FUN_001b01cc(uVar14,&local_150);
    FUN_001b79ec(&local_150);
    break;
  case 8:
    FUN_001b0808(&local_150);
    FUN_001b0d4c();
    FUN_001b0d24(*(undefined8 *)(param_2 + 0xa4));
    FUN_001b0d40();
    FUN_001b0dec();
    FUN_001b0d08(*(undefined8 *)(param_2 + 0xaa));
    uVar14 = FUN_001b0814(param_1);
    FUN_001b01cc(uVar14,&local_150);
    FUN_001b8474(&local_150);
    break;
  case 9:
    FUN_001b07a8(&local_150);
    FUN_001b0d4c();
    FUN_001b0d24(*(undefined8 *)(param_2 + 0x94));
    switch(param_2[0x96]) {
    case 0:
      local_128[0] = 0;
      local_140 = local_140 | 4;
      goto LAB_001afc6c;
    case 1:
      local_128[0] = 1;
      break;
    case 2:
      local_128[0] = 2;
      break;
    case 3:
      local_128[0] = 3;
      break;
    default:
      goto LAB_001afc6c;
    }
    local_140 = local_140 | 4;
LAB_001afc6c:
    local_140 = local_140 | 2;
    FUN_001b0d08(*(undefined8 *)(param_2 + 0x9c));
    FUN_001b0e10(local_140,param_1);
    uVar14 = FUN_001b07b4();
    FUN_001b022c(uVar14,&local_150);
    FUN_001b7efc(&local_150);
    break;
  case 10:
    FUN_001b0868(&local_150);
    uStack_130 = *(undefined8 *)(param_2 + 0xae);
    local_138 = *(undefined8 *)(param_2 + 0xac);
    local_140 = local_140 | 3;
    uVar14 = FUN_001b0874(param_1);
    FUN_001b028c(uVar14,&local_150);
    FUN_001b85a8(&local_150);
    break;
  case 0xb:
    FUN_001b08c8(&local_150);
    FUN_001b0d4c();
    FUN_001b0d24(*(undefined8 *)(param_2 + 0xb4));
    FUN_001b0d40();
    FUN_001b0dec();
    FUN_001b0d08(*(undefined8 *)(param_2 + 0xba));
    FUN_001b0d40();
    FUN_001b0e04();
    FUN_001b0d8c(*(undefined8 *)(param_2 + 0xc0));
    FUN_001b0d40();
    FUN_001b0e10();
    FUN_001b0dc4(*(undefined8 *)(param_2 + 0xc6));
    FUN_001b0d40();
    local_140 = extraout_w8 | 0x10;
    FUN_001b0da8(*(undefined8 *)(param_2 + 0xcc));
    FUN_001b08d4(local_a0,param_2 + 0xce);
    uVar14 = FUN_001b0988(&local_150);
    FUN_001b091c(uVar14,local_a0);
    FUN_001b8a04(local_a0);
    FUN_001b08d4(local_a0,param_2 + 0xdc);
    uVar14 = FUN_001b09dc(&local_150);
    FUN_001b091c(uVar14,local_a0);
    FUN_001b8a04(local_a0);
    uVar14 = FUN_001b0a30(param_1);
    FUN_001b02ec(uVar14,&local_150);
    FUN_001b9214(&local_150);
    break;
  case 0xc:
    FUN_001b0a84(&local_150);
    FUN_001b0d4c();
    FUN_001b0d24(*(undefined8 *)(param_2 + 0xee));
    FUN_001b0d40();
    FUN_001b0dec();
    FUN_001b0d08(*(undefined8 *)(param_2 + 0xf4));
    FUN_001b0d40();
    FUN_001b0e04();
    FUN_001b0d8c(*(undefined8 *)(param_2 + 0xfa));
    FUN_001b0d40();
    FUN_001b0e10();
    FUN_001b0dc4(*(undefined8 *)(param_2 + 0x100));
    FUN_001b0d40();
    local_140 = extraout_w8_00 | 0x10;
    FUN_001b0da8(*(undefined8 *)(param_2 + 0x106));
    FUN_001b0d40();
    local_140 = extraout_w8_01 | 0x20;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x10c));
    FUN_0044b8d4(extraout_x11_00 + 0x40);
    FUN_001b0d40();
    local_140 = extraout_w8_02 | 0x40;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x112));
    FUN_0044b8d4(extraout_x11_01 + 0x48);
    FUN_001b0d40();
    local_140 = extraout_w8_03 | 0x80;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x118));
    FUN_0044b8d4(extraout_x11_02 + 0x50);
    FUN_001b0d40();
    local_140 = extraout_w8_04 | 0x100;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x11e));
    FUN_0044b8d4(extraout_x11_03 + 0x58);
    FUN_001b0d40();
    local_140 = extraout_w8_05 | 0x200;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x124));
    FUN_0044b8d4(extraout_x11_04 + 0x60);
    FUN_001b0d40();
    local_140 = extraout_w8_06 | 0x400;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x12a));
    FUN_0044b8d4(extraout_x11_05 + 0x68);
    FUN_001b0d40();
    local_140 = extraout_w8_07 | 0x800;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x130));
    FUN_0044b8d4(extraout_x11_06 + 0x70);
    FUN_001b0d40();
    local_140 = extraout_w8_08 | 0x1000;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x136));
    FUN_0044b8d4(extraout_x11_07 + 0x78);
    FUN_001b0d40();
    local_140 = extraout_w8_09 | 0x2000;
    FUN_001b0cdc(*(undefined8 *)(param_2 + 0x13c));
    FUN_0044b8d4(extraout_x11_08 + 0x80);
    uVar14 = FUN_001b0a90(param_1);
    FUN_001b034c(uVar14,&local_150);
    FUN_001b4040(&local_150);
    break;
  case 0xd:
    FUN_001b0ae4(local_a0);
    local_90 = local_90 | 1;
    lVar7 = *(long *)(param_2 + 0x142);
    puVar9 = (ulong *)(local_98 & 0xfffffffffffffffc);
    if ((local_98 & 1) != 0) {
      puVar9 = (ulong *)*puVar9;
    }
    uVar12 = (ulong)(*(byte *)(param_2 + 0x13e) >> 1);
    if ((*(byte *)(param_2 + 0x13e) & 1) == 0) {
      lVar7 = (long)param_2 + 0x4f9;
    }
    else {
      uVar12 = *(ulong *)(param_2 + 0x140);
    }
    FUN_0044b8d4(auStack_70,extraout_x1_02,lVar7,uVar12,puVar9);
    lVar7 = 0xd0;
    for (uVar12 = 0; lVar8 = *(long *)(param_2 + 0x144),
        uVar12 < (ulong)((*(long *)(param_2 + 0x146) - lVar8) / 0xd8); uVar12 = uVar12 + 1) {
      FUN_001b0b50(&local_150);
      local_140 = local_140 | 1;
      puVar9 = (ulong *)(local_148 & 0xfffffffffffffffc);
      if ((local_148 & 1) != 0) {
        puVar9 = (ulong *)*puVar9;
      }
      lVar11 = lVar8 + lVar7;
      plVar1 = (long *)(lVar8 + lVar7);
      uVar6 = (*(byte *)(lVar11 + -0xd0) & 1) == 0;
      lVar2 = (long)plVar1 + -0xcf;
      uVar5 = (ulong)(*(byte *)(lVar11 + -0xd0) >> 1);
      if (!(bool)uVar6) {
        lVar2 = *(long *)(lVar11 + -0xc0);
        uVar5 = *(ulong *)(lVar11 + -200);
      }
      FUN_0044b8d4(&local_138,extraout_x1_03,lVar2,uVar5,puVar9);
      FUN_001b0de0();
      FUN_001b0dec();
      auVar15 = FUN_001b0d60(plVar1[-0x15],&uStack_130);
      lVar11 = (long)plVar1 + -0xb7;
      uVar14 = extraout_x11_09;
      if (!(bool)uVar6) {
        lVar11 = extraout_x8_00;
        uVar14 = extraout_x10_01;
      }
      FUN_0044b8d4(auVar15._0_8_,auVar15._8_8_,lVar11,uVar14);
      FUN_001b0de0();
      FUN_001b0e04();
      auVar15 = FUN_001b0d60(plVar1[-0x12],local_128);
      lVar11 = (long)plVar1 + -0x9f;
      uVar14 = extraout_x11_10;
      if (!(bool)uVar6) {
        lVar11 = extraout_x8_01;
        uVar14 = extraout_x10_02;
      }
      FUN_0044b8d4(auVar15._0_8_,auVar15._8_8_,lVar11,uVar14);
      FUN_001b0de0();
      FUN_001b0e10();
      auVar15 = FUN_001b0d60(plVar1[-0xf],auStack_120);
      lVar11 = (long)plVar1 + -0x87;
      uVar14 = extraout_x11_11;
      if (!(bool)uVar6) {
        lVar11 = extraout_x8_02;
        uVar14 = extraout_x10_03;
      }
      FUN_0044b8d4(auVar15._0_8_,auVar15._8_8_,lVar11,uVar14);
      FUN_001b0de0();
      local_140 = extraout_w8_10 | 0x10;
      FUN_001b0d60(plVar1[-0xc]);
      lVar11 = (long)plVar1 + -0x6f;
      uVar14 = extraout_x11_12;
      if (!(bool)uVar6) {
        lVar11 = extraout_x8_03;
        uVar14 = extraout_x10_04;
      }
      FUN_0044b8d4(auStack_118,extraout_x1_04,lVar11,uVar14);
      FUN_001b0de0();
      local_140 = extraout_w8_11 | 0x20;
      FUN_001b0d60(plVar1[-9]);
      lVar11 = (long)plVar1 + -0x57;
      uVar14 = extraout_x11_13;
      if (!(bool)uVar6) {
        lVar11 = extraout_x8_04;
        uVar14 = extraout_x10_05;
      }
      FUN_0044b8d4(auStack_110,extraout_x1_05,lVar11,uVar14);
      FUN_001b0de0();
      local_140 = extraout_w8_12 | 0x40;
      FUN_001b0d60(plVar1[-6]);
      lVar11 = (long)plVar1 + -0x3f;
      uVar14 = extraout_x11_14;
      if (!(bool)uVar6) {
        lVar11 = extraout_x8_05;
        uVar14 = extraout_x10_06;
      }
      FUN_0044b8d4(auStack_108,extraout_x1_06,lVar11,uVar14);
      FUN_001b0de0();
      local_140 = extraout_w8_13 | 0x80;
      FUN_001b0d60(plVar1[-3]);
      lVar11 = (long)plVar1 + -0x27;
      uVar14 = extraout_x11_15;
      if (!(bool)uVar6) {
        lVar11 = extraout_x8_06;
        uVar14 = extraout_x10_07;
      }
      FUN_0044b8d4(auStack_100,extraout_x1_07,lVar11,uVar14);
      FUN_001b0de0();
      local_140 = extraout_w8_14 | 0x100;
      puVar9 = (ulong *)(extraout_x11_16 & 0xfffffffffffffffc);
      if ((extraout_x11_16 & 1) != 0) {
        puVar9 = (ulong *)*puVar9;
      }
      lVar8 = lVar8 + lVar7 + -0xf;
      uVar5 = (ulong)(*(byte *)(plVar1 + -2) >> 1);
      if ((*(byte *)(plVar1 + -2) & 1) != 0) {
        lVar8 = *plVar1;
        uVar5 = plVar1[-1];
      }
      FUN_0044b8d4(auStack_f8,extraout_x1_08,lVar8,uVar5,puVar9);
      uVar14 = FUN_001b0b5c(auStack_88);
      FUN_001b0af0(uVar14,&local_150);
      FUN_001b54a8(&local_150);
      lVar7 = lVar7 + 0xd8;
    }
    uVar14 = FUN_001b0bb4(param_1);
    FUN_001b03ac(uVar14,local_a0);
    FUN_001b4cc0(local_a0);
  }
  local_150 = *(long *)(param_2 + 0x14c) - *(long *)(param_2 + 0x14a) >> 3;
  local_a0[0] = 4;
  lVar7 = FUN_001b040c(&local_150,local_a0,"barcode.corner_point.size() == 4");
  if (lVar7 != 0) {
    FUN_001a996c(&local_160,lVar7);
    FUN_00450de8(&local_150,"photos/vision/barhopper/deep_learning/mobile/convert_to_proto.cc",0x155
                 ,local_160,uStack_158);
                    /* WARNING: Subroutine does not return */
    FUN_00450e0c(&local_150);
  }
  for (lVar7 = 0; lVar7 != 0x20; lVar7 = lVar7 + 8) {
    lVar8 = FUN_001b0c08(param_1 + 0x18);
    uVar4 = *(uint *)(lVar8 + 0x10);
    fVar13 = *(float *)(*(long *)(param_2 + 0x14a) + lVar7);
    *(uint *)(lVar8 + 0x10) = uVar4 | 1;
    *(int *)(lVar8 + 0x18) = (int)fVar13;
    fVar13 = *(float *)(*(long *)(param_2 + 0x14a) + lVar7 + 4);
    *(uint *)(lVar8 + 0x10) = uVar4 | 3;
    *(int *)(lVar8 + 0x1c) = (int)fVar13;
  }
  return;
}

