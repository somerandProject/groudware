// rea decompile_all
// name: FUN_0047e1d4
// address: 0x47e1d4
// body: available
// range: 0x47e1d4-0x47f97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47f978 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047e1d4(undefined8 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *local_90;
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_00499440;
  param_1[1] = param_2 + -1;
  param_1[7] = 0;
  param_1[6] = 0;
  plVar6 = param_1 + 2;
  *plVar6 = (long)(param_1 + 6);
  *(undefined1 *)(param_1 + 0x22) = 1;
  param_1[4] = param_1 + 0x22;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  plVar8 = param_1 + 3;
  *plVar8 = *plVar6;
  *(undefined2 *)(param_1 + 0x24) = 0x4302;
  *(undefined1 *)((long)param_1 + 0x122) = 0;
  DAT_004c5600 = &PTR_LAB_004999a0;
  DAT_004c5608 = 0;
  local_80 = 0;
  local_90 = &DAT_004c4ae0;
  puStack_88 = &LAB_0047ff74;
  if (DAT_004c4ae0 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e2bc to 0047e2d3 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4ae0,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4ae8;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5600);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e310 to 0047e317 has its CatchHandler @ 0047fbf8 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5600;
  local_90 = &DAT_004c4af0;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5610 = &PTR_LAB_004999e0;
  DAT_004c5618 = 0;
  local_80 = 0;
  if (DAT_004c4af0 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e380 to 0047e397 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4af0,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4af8;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5610);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e3d4 to 0047e3db has its CatchHandler @ 0047fbe4 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5610;
  DAT_004c5630 = &DAT_00149440;
  DAT_004c5638 = 0;
  DAT_004c5620 = &PTR_LAB_00499468;
  DAT_004c5628 = 0;
  local_90 = &DAT_004c4c78;
  puStack_88 = &LAB_0047ff74;
  local_80 = 0;
  if (DAT_004c4c78 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e454 to 0047e46b has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4c78,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4c80;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5620);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e4a8 to 0047e4af has its CatchHandler @ 0047fbd0 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5620;
  local_90 = &DAT_004c4c68;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5640 = &PTR_thunk_FUN_0048539c_00499610;
  DAT_004c5648 = 0;
  local_80 = 0;
  if (DAT_004c4c68 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e518 to 0047e52f has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4c68,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4c70;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5640);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e56c to 0047e573 has its CatchHandler @ 0047fbbc */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5640;
  local_90 = &DAT_004c4c88;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5650 = &PTR_thunk_FUN_0048539c_004996e0;
  DAT_004c5658 = 0;
  local_80 = 0;
  if (DAT_004c4c88 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e5dc to 0047e5f3 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4c88,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4c90;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5650);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e630 to 0047e637 has its CatchHandler @ 0047fba8 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5650;
  DAT_004c5660 = &PTR_FUN_004994d0;
  DAT_004c5668 = 0;
  if (((DAT_004c4c28 & 1) == 0) && (iVar2 = FUN_00488f74(&DAT_004c4c28), iVar2 != 0)) {
                    /* try { // try from 0047f8e0 to 0047f8f3 has its CatchHandler @ 0047f9bc */
    DAT_004c4c20 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_004890d0(&DAT_004c4c28);
  }
  DAT_004c5670 = DAT_004c4c20;
  local_80 = 0;
  local_90 = &DAT_004c4c98;
  puStack_88 = &LAB_0047ff74;
  if (DAT_004c4c98 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e6c4 to 0047e6db has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4c98,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4ca0;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5660);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e718 to 0047e71f has its CatchHandler @ 0047fb94 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5660;
  local_90 = &DAT_004c4ca8;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5680 = &PTR_thunk_FUN_0048539c_00499788;
  DAT_004c5688 = 0;
  local_80 = 0;
  if (DAT_004c4ca8 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e788 to 0047e79f has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4ca8,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4cb0;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5680);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e7dc to 0047e7e3 has its CatchHandler @ 0047fb80 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5680;
  local_90 = &DAT_004c4cb8;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5690 = &PTR_thunk_FUN_0048539c_00499820;
  DAT_004c5698 = 0;
  local_80 = 0;
  if (DAT_004c4cb8 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e84c to 0047e863 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4cb8,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4cc0;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5690);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e8a0 to 0047e8a7 has its CatchHandler @ 0047fb6c */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5690;
  DAT_004c56b0 = 0x2c2e;
  DAT_004c56c0 = 0;
  DAT_004c56c8 = 0;
  DAT_004c56b8 = 0;
  local_90 = &DAT_004c4cc8;
  puStack_88 = &LAB_0047ff74;
  DAT_004c56a0 = &PTR_LAB_00499530;
  DAT_004c56a8 = 0;
  local_80 = 0;
  if (DAT_004c4cc8 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e920 to 0047e937 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4cc8,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4cd0;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c56a0);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047e974 to 0047e97b has its CatchHandler @ 0047fb58 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c56a0;
  DAT_004c56f0 = 0;
  DAT_004c56f8 = 0;
  DAT_004c56e8 = 0;
  local_90 = &DAT_004c4cd8;
  puStack_88 = &LAB_0047ff74;
  DAT_004c56d0 = &PTR_LAB_00499580;
  DAT_004c56d8 = 0;
  DAT_004c56e0 = 0x2c0000002e;
  local_80 = 0;
  if (DAT_004c4cd8 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047e9f8 to 0047ea0f has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4cd8,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4ce0;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c56d0);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047ea4c to 0047ea53 has its CatchHandler @ 0047fb44 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c56d0;
  local_90 = &DAT_004c4b00;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5700 = &PTR_thunk_FUN_0048539c_00499a20;
  DAT_004c5708 = 0;
  local_80 = 0;
  if (DAT_004c4b00 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047eabc to 0047ead3 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b00,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b08;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5700);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047eb10 to 0047eb17 has its CatchHandler @ 0047fb30 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5700;
  local_90 = &DAT_004c4b10;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5710 = &PTR_thunk_FUN_0048539c_00499b10;
  DAT_004c5718 = 0;
  local_80 = 0;
  if (DAT_004c4b10 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047eb80 to 0047eb97 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b10,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b18;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5710);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047ebd4 to 0047ebdb has its CatchHandler @ 0047fb1c */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5710;
  local_90 = &DAT_004c4b20;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5720 = &PTR_thunk_FUN_0048539c_00499bf0;
  DAT_004c5728 = 0;
  local_80 = 0;
  if (DAT_004c4b20 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047ec44 to 0047ec5b has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b20,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b28;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5720);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047ec98 to 0047ec9f has its CatchHandler @ 0047fb08 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5720;
  local_90 = &DAT_004c4b30;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5730 = &PTR_thunk_FUN_0048539c_00499cc8;
  DAT_004c5738 = 0;
  local_80 = 0;
  if (DAT_004c4b30 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047ed08 to 0047ed1f has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b30,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b38;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5730);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047ed5c to 0047ed63 has its CatchHandler @ 0047faf4 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5730;
  local_90 = &DAT_004c4b80;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5740 = &PTR_thunk_FUN_0048539c_0049a080;
  DAT_004c5748 = 0;
  local_80 = 0;
  if (DAT_004c4b80 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047edcc to 0047ede3 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b80,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b88;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5740);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047ee20 to 0047ee27 has its CatchHandler @ 0047fae0 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5740;
  local_90 = &DAT_004c4b90;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5750 = &PTR_thunk_FUN_0048539c_0049a138;
  DAT_004c5758 = 0;
  local_80 = 0;
  if (DAT_004c4b90 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047ee90 to 0047eea7 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b90,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b98;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5750);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047eee4 to 0047eeeb has its CatchHandler @ 0047facc */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5750;
  local_90 = &DAT_004c4ba0;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5760 = &PTR_thunk_FUN_0048539c_0049a1e0;
  DAT_004c5768 = 0;
  local_80 = 0;
  if (DAT_004c4ba0 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047ef54 to 0047ef6b has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4ba0,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4ba8;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5760);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047efa8 to 0047efaf has its CatchHandler @ 0047fab8 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5760;
  local_90 = &DAT_004c4bb0;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5770 = &PTR_thunk_FUN_0048539c_0049a288;
  DAT_004c5778 = 0;
  local_80 = 0;
  if (DAT_004c4bb0 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f018 to 0047f02f has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4bb0,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4bb8;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5770);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f06c to 0047f073 has its CatchHandler @ 0047faa4 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5770;
  local_90 = &DAT_004c4bc0;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5780 = &PTR_thunk_FUN_0048539c_0049a330;
  DAT_004c5788 = 0;
  local_80 = 0;
  if (DAT_004c4bc0 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f0dc to 0047f0f3 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4bc0,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4bc8;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5780);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f130 to 0047f137 has its CatchHandler @ 0047fa90 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5780;
  local_90 = &DAT_004c4bd0;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5790 = &PTR_thunk_FUN_0048539c_0049a3b0;
  DAT_004c5798 = 0;
  local_80 = 0;
  if (DAT_004c4bd0 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f1a0 to 0047f1b7 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4bd0,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4bd8;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5790);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f1f4 to 0047f1fb has its CatchHandler @ 0047fa7c */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5790;
  local_90 = &DAT_004c4be0;
  puStack_88 = &LAB_0047ff74;
  DAT_004c57a0 = &PTR_thunk_FUN_0048539c_0049a430;
  DAT_004c57a8 = 0;
  local_80 = 0;
  if (DAT_004c4be0 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f264 to 0047f27b has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4be0,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4be8;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c57a0);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f2b8 to 0047f2bf has its CatchHandler @ 0047fa68 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c57a0;
  local_90 = &DAT_004c4bf0;
  puStack_88 = &LAB_0047ff74;
  DAT_004c57b0 = &PTR_thunk_FUN_0048539c_0049a4b0;
  DAT_004c57b8 = 0;
  local_80 = 0;
  if (DAT_004c4bf0 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f328 to 0047f33f has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4bf0,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4bf8;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c57b0);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f37c to 0047f383 has its CatchHandler @ 0047fa54 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c57b0;
  local_90 = &DAT_004c4b40;
  puStack_88 = &LAB_0047ff74;
  DAT_004c57c0 = &PTR_LAB_00499d90;
  DAT_004c57c8 = 0;
  DAT_004c57d0 = &PTR_LAB_00499df0;
  local_80 = 0;
  if (DAT_004c4b40 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f3f4 to 0047f40b has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b40,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b48;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c57c0);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f448 to 0047f44f has its CatchHandler @ 0047fa40 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c57c0;
  local_90 = &DAT_004c4b50;
  puStack_88 = &LAB_0047ff74;
  DAT_004c57e0 = &PTR_LAB_00499ea0;
  DAT_004c57e8 = 0;
  DAT_004c57f0 = &PTR_LAB_00499f00;
  local_80 = 0;
  if (DAT_004c4b50 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f4c0 to 0047f4d7 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b50,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b58;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c57e0);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f514 to 0047f51b has its CatchHandler @ 0047fa2c */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c57e0;
  DAT_004c5800 = &PTR_thunk_FUN_0048539c_004995d0;
  DAT_004c5808 = 0;
  if (((DAT_004c4c28 & 1) == 0) && (iVar2 = FUN_00488f74(&DAT_004c4c28), iVar2 != 0)) {
                    /* try { // try from 0047f918 to 0047f92b has its CatchHandler @ 0047f99c */
    DAT_004c4c20 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_004890d0(&DAT_004c4c28);
  }
  DAT_004c5810 = DAT_004c4c20;
  DAT_004c5800 = &PTR_LAB_00499fa0;
  local_90 = &DAT_004c4b60;
  puStack_88 = &LAB_0047ff74;
  local_80 = 0;
  if (DAT_004c4b60 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f5ac to 0047f5c3 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b60,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b68;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5800);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f600 to 0047f607 has its CatchHandler @ 0047fa18 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5800;
  DAT_004c5820 = &PTR_thunk_FUN_0048539c_004995d0;
  DAT_004c5828 = 0;
  if (((DAT_004c4c28 & 1) == 0) && (iVar2 = FUN_00488f74(&DAT_004c4c28), iVar2 != 0)) {
                    /* try { // try from 0047f950 to 0047f963 has its CatchHandler @ 0047f97c */
    DAT_004c4c20 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_004890d0(&DAT_004c4c28);
  }
  DAT_004c5830 = DAT_004c4c20;
  DAT_004c5820 = &PTR_LAB_0049a018;
  local_90 = &DAT_004c4b70;
  puStack_88 = &LAB_0047ff74;
  local_80 = 0;
  if (DAT_004c4b70 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f690 to 0047f6a7 has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4b70,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4b78;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5820);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f6e4 to 0047f6eb has its CatchHandler @ 0047fa04 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5820;
  local_90 = &DAT_004c4c00;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5840 = &PTR_thunk_FUN_0048539c_0049a530;
  DAT_004c5848 = 0;
  local_80 = 0;
  if (DAT_004c4c00 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f754 to 0047f76b has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4c00,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4c08;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5840);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f7a8 to 0047f7af has its CatchHandler @ 0047f9f0 */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5840;
  local_90 = &DAT_004c4c10;
  puStack_88 = &LAB_0047ff74;
  DAT_004c5850 = &PTR_thunk_FUN_0048539c_0049a5b8;
  DAT_004c5858 = 0;
  local_80 = 0;
  if (DAT_004c4c10 != -1) {
    local_70 = &local_90;
    local_78 = (undefined ***)&local_70;
                    /* try { // try from 0047f818 to 0047f82f has its CatchHandler @ 0047fc0c */
    FUN_00485458(&DAT_004c4c10,&local_78,&LAB_00484264);
  }
  uVar3 = (ulong)DAT_004c4c18;
  uVar7 = uVar3 - 1;
  FUN_004853a4(&DAT_004c5850);
  lVar4 = *plVar6;
  uVar5 = *plVar8 - lVar4 >> 3;
  if (uVar5 <= uVar7) {
    if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
      if (uVar3 < uVar5) {
        *plVar8 = lVar4 + uVar3 * 8;
      }
    }
    else {
                    /* try { // try from 0047f86c to 0047f873 has its CatchHandler @ 0047f9dc */
      FUN_00484114(plVar6,uVar3 - uVar5);
      lVar4 = *plVar6;
    }
  }
  if (*(long *)(lVar4 + uVar7 * 8) != 0) {
    FUN_004853c0();
    lVar4 = *plVar6;
  }
  *(undefined ****)(lVar4 + uVar7 * 8) = &DAT_004c5850;
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

