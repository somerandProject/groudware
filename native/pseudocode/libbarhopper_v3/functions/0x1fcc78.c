// rea decompile_all
// name: FUN_001fcc78
// address: 0x1fcc78
// body: available
// range: 0x1fcc78-0x1fcefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001fcc78(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  ulong local_198;
  undefined1 local_180 [16];
  undefined8 uStack_170;
  undefined8 local_160;
  undefined1 local_150 [16];
  undefined8 uStack_140;
  undefined8 local_130;
  undefined1 local_120 [16];
  undefined8 local_110;
  undefined8 uStack_100;
  undefined1 local_f0 [16];
  undefined8 uStack_e0;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  local_198 = 0;
  FUN_001fb58c(param_5,param_4);
  FUN_001fdb8c();
  dVar10 = (double)FUN_001fdbac();
  FUN_001fb58c();
  dVar11 = (double)FUN_001fdb8c();
  if (dVar10 < dVar11) {
LAB_001fcd30:
    FUN_001fdc6c();
  }
  else {
    if (dVar10 == dVar11) {
      FUN_001fdc1c();
      uVar4 = FUN_001fd9b8();
      uVar12 = param_5;
      if ((uVar4 & 1) == 0) {
        uVar12 = param_4;
      }
      uVar4 = FUN_001fd9b8(param_6,param_7);
      uVar1 = param_6;
      uVar2 = param_7;
      if ((uVar4 & 1) == 0) {
        uVar1 = param_7;
        uVar2 = param_6;
      }
      uVar4 = FUN_001fc378(uVar12,uVar2);
      if (((uVar4 & 1) != 0) ||
         ((uVar4 = FUN_001f3c90(uVar12,uVar2), (uVar4 & 1) != 0 &&
          (uVar4 = FUN_001fc378(uVar2,uVar1), (uVar4 & 1) != 0)))) goto LAB_001fcd30;
    }
    FUN_001fdabc();
  }
  uVar4 = FUN_001fd7f4();
  if ((uVar4 & 1) != 0) {
    lVar9 = 2;
    goto LAB_001fceb8;
  }
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_f0 = thunk_FUN_001fcefc(param_4);
  uStack_e0 = param_2;
  local_d0 = param_3;
  local_120 = thunk_FUN_001fcefc(param_5);
  local_110 = param_2;
  uStack_100 = param_3;
  local_150 = thunk_FUN_001fcefc(param_6);
  uStack_140 = param_2;
  local_130 = param_3;
  local_180 = thunk_FUN_001fcefc(param_7);
  uStack_170 = param_2;
  local_160 = param_3;
  FUN_001fc058(local_120,local_f0);
  uVar12 = FUN_001fdb9c();
  FUN_001fc058(local_180,local_150);
  FUN_001fdb9c();
  iVar3 = FUN_0048c0f8(uVar12);
  if (iVar3 < 0) {
LAB_001fce5c:
    puVar5 = local_150;
    puVar6 = local_180;
    puVar7 = local_f0;
    puVar8 = local_120;
  }
  else {
    iVar3 = FUN_0048c0f8(uVar12);
    if (iVar3 == 0) {
      uVar4 = FUN_001fd324(local_f0,local_120);
      puVar5 = local_120;
      if ((uVar4 & 1) == 0) {
        puVar5 = local_f0;
      }
      uVar4 = FUN_001fd324(local_150,local_180);
      puVar6 = local_150;
      puVar7 = local_180;
      if ((uVar4 & 1) == 0) {
        puVar6 = local_180;
        puVar7 = local_150;
      }
      uVar4 = FUN_001fd33c(puVar5,puVar7);
      if ((uVar4 & 1) != 0) goto LAB_001fce5c;
      uVar4 = FUN_001fd34c(puVar5,puVar7);
      if ((uVar4 & 1) != 0) {
        uVar4 = FUN_001fd33c(puVar7,puVar6);
        if ((uVar4 & 1) != 0) goto LAB_001fce5c;
      }
    }
    puVar5 = local_f0;
    puVar6 = local_120;
    puVar7 = local_150;
    puVar8 = local_180;
  }
  uVar4 = FUN_001fd098(puVar5,puVar6,puVar7,puVar8,&local_c0);
  if ((uVar4 & 1) == 0) {
    FUN_001fdabc();
    local_198 = FUN_001fc9f0();
    lVar9 = 4;
  }
  else {
    local_198 = FUN_001fc23c(&local_c0);
    lVar9 = 3;
  }
LAB_001fceb8:
  if (DAT_004aca58 != 0) {
    *(int *)(DAT_004aca58 + lVar9 * 4) = *(int *)(DAT_004aca58 + lVar9 * 4) + 1;
  }
  auVar13._8_8_ = 0;
  auVar13._0_8_ = local_198;
  return auVar13;
}

