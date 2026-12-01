// rea decompile_all
// name: FUN_002456a8
// address: 0x2456a8
// body: available
// range: 0x2456a8-0x245a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002456a8(long param_1,long param_2,long param_3,int *param_4,int *param_5,int *param_6)

{
  ulong uVar1;
  long lVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  int extraout_w8;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar10;
  long extraout_x8_01;
  long extraout_x9;
  long extraout_x9_00;
  undefined8 extraout_x9_01;
  undefined8 extraout_x9_02;
  undefined8 extraout_x9_03;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  int local_a8;
  undefined4 uStack_a4;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  long local_78;
  long lStack_70;
  undefined8 local_68;
  
  iVar4 = FUN_0024748c(param_1,param_2,param_6,*(undefined1 *)(param_3 + 0x48));
  if (iVar4 != 0) {
    return iVar4;
  }
  local_78 = 0;
  lStack_70 = 0;
  local_68 = 0;
  FUN_001ce3a4(&local_78,(long)*param_4);
  local_90 = 0;
  lStack_88 = 0;
  local_80 = 0;
  FUN_001ce3a4(&local_90,(long)*param_5);
  lVar11 = 0;
  for (lVar12 = (long)*param_4 << 2; lVar12 != 0; lVar12 = lVar12 + -4) {
    param_4 = param_4 + 1;
    iVar4 = *param_4;
    uVar3 = iVar4 == -1;
    if (!(bool)uVar3) {
      FUN_0024dee4();
      FUN_0024dbf4();
      if ((!(bool)uVar3) && (iVar5 = FUN_0024de20(), iVar5 != -1)) {
        local_a8 = FUN_0024de20();
        FUN_001ca644(&local_78,&local_a8);
        FUN_0024dee4();
        uVar3 = *(int *)(extraout_x8 + 0x48) == -1;
        if ((bool)uVar3) {
          iVar5 = FUN_0024e0f8(*(undefined8 *)(param_1 + 0xb0),iVar4);
          if (iVar5 == 0) {
            FUN_0024dee4();
            lVar6 = *(long *)(extraout_x8_00 + 0x28);
          }
          else {
            iVar5 = FUN_0043d4f4(param_2,iVar5,&local_a8);
            if (iVar5 != 0) goto LAB_002459c8;
            lVar6 = FUN_00246ca8(*(long *)(param_2 + 0x10) + (long)iVar4 * 0x70);
            lVar6 = CONCAT44(uStack_a4,local_a8) * lVar6;
          }
          FUN_0024ddcc(lVar6);
          lVar6 = 0;
          if (!(bool)uVar3) {
            lVar6 = extraout_x9;
          }
          lVar11 = lVar11 + extraout_w8 + lVar6;
        }
      }
    }
  }
  lVar12 = 0;
  for (lVar6 = (long)*param_5 << 2; lVar6 != 0; lVar6 = lVar6 + -4) {
    param_5 = param_5 + 1;
    iVar4 = *param_5;
    iVar5 = (*(code *)**(undefined8 **)(param_1 + 0xb0))(*(undefined8 **)(param_1 + 0xb0),iVar4);
    if (iVar5 != -1) {
      local_a8 = iVar5;
      FUN_001ca644(&local_90,&local_a8);
    }
    if (*(int *)(*(long *)(param_2 + 0x10) + (long)iVar4 * 0x70 + 0x48) == -1) {
      uVar10 = *(ulong *)(*(long *)(param_2 + 0x10) + (long)iVar4 * 0x70 + 0x28);
      lVar2 = 0;
      if ((uVar10 & 0x3f) != 0) {
        lVar2 = 0x40 - (uVar10 & 0x3f);
      }
      lVar12 = uVar10 + lVar12 + lVar2;
    }
  }
  uVar10 = 0;
  while( true ) {
    uVar1 = *(long *)(param_1 + 0xe0) - *(long *)(param_1 + 0xd8) >> 2;
    uVar3 = uVar10 == uVar1;
    if (uVar1 <= uVar10) break;
    local_a8 = *(int *)(*(long *)(param_1 + 0xd8) + uVar10 * 4);
    FUN_001ca644(&local_90,&local_a8);
    lVar6 = uVar10 * 4;
    uVar10 = uVar10 + 1;
    FUN_0024ddcc(*(undefined8 *)
                  (*(long *)(param_2 + 0x10) +
                   (long)*(int *)(*(long *)(param_1 + 0xf0) + lVar6) * 0x70 + 0x28));
    lVar6 = 0;
    if (!(bool)uVar3) {
      lVar6 = extraout_x9_00;
    }
    lVar12 = extraout_x8_01 + lVar12 + lVar6;
  }
  iVar4 = (**(code **)(*(long *)(param_1 + 8) + 0x60))
                    (*(undefined8 *)(param_1 + 0x40),(ulong)(lStack_70 - local_78) >> 2,local_78,
                     (ulong)(lStack_88 - local_90) >> 2);
  if (iVar4 == 0) {
    lVar6 = *(long *)(param_1 + 8);
    uVar3 = *(int *)(lVar6 + 4) == 0x1c;
    if (*(int *)(lVar6 + 4) < 0x1c) {
LAB_00245984:
      iVar4 = (**(code **)(lVar6 + 0x30))(*(undefined8 *)(param_1 + 0x40));
      if (iVar4 == 0) {
        uVar7 = FUN_004855e0(0x28);
        FUN_00241bf0(uVar7,*(undefined8 *)(param_1 + 8),"input_pool",lVar11);
        FUN_0024e198();
        uVar7 = FUN_004855e0(0x28);
        FUN_00241bf0(uVar7,*(undefined8 *)(param_1 + 8),"output_pool",lVar12);
        FUN_0024e198();
        iVar5 = 0;
        goto LAB_002459c8;
      }
      FUN_0024dbe4();
      auVar13 = FUN_0024d894((undefined1)local_a8);
      uVar7 = extraout_x11_01;
      if (!(bool)uVar3) {
        uVar7 = extraout_x9_03;
      }
      pcVar9 = "finalizing the model";
      uVar8 = 0x175a;
    }
    else {
      iVar4 = (**(code **)(lVar6 + 0x68))
                        (*(undefined8 *)(param_1 + 0x40),
                         *(byte *)(param_2 + 0x60) | *(byte *)(param_3 + 0x28));
      if (iVar4 == 0) {
        lVar6 = *(long *)(param_1 + 8);
        goto LAB_00245984;
      }
      FUN_0024dbe4();
      auVar13 = FUN_0024d894((undefined1)local_a8);
      uVar7 = extraout_x11_00;
      if (!(bool)uVar3) {
        uVar7 = extraout_x9_02;
      }
      pcVar9 = "set relaxed computation mode for fp32 if possible";
      uVar8 = 0x1755;
    }
    FUN_0024dd5c(auVar13._0_8_,auVar13._8_8_ + 0x524,uVar7,uVar8,pcVar9);
    *param_6 = (int)param_3;
  }
  else {
    FUN_0024558c(&local_a8);
    auVar13 = FUN_0024d894((undefined1)local_a8);
    uVar7 = extraout_x11;
    if (!(bool)uVar3) {
      uVar7 = extraout_x9_01;
    }
    FUN_0024dd5c(auVar13._0_8_,auVar13._8_8_ + 0x524,uVar7,0x174c,
                 "identifying model inputs and outputs");
    *param_6 = iVar4;
  }
  FUN_001d1cc8();
  iVar5 = 1;
LAB_002459c8:
  FUN_001ab3e8(&local_90);
  FUN_001ab3e8(&local_78);
  return iVar5;
}

