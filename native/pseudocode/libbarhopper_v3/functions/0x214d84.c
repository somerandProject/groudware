// rea decompile_all
// name: FUN_00214d84
// address: 0x214d84
// body: available
// range: 0x214d84-0x21507b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00214d84(undefined4 *param_1,long param_2,undefined8 param_3,long param_4,long param_5)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined8 local_a8;
  ulong local_a0;
  uint local_98;
  undefined1 auStack_90 [48];
  
  *(undefined8 *)(param_2 + 0x70) = *(undefined8 *)(param_2 + 0x68);
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 6) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 2) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[10] = 0;
  uVar6 = **(undefined8 **)(param_5 + 8);
  iVar5 = (int)uVar6;
  iVar7 = (int)((ulong)uVar6 >> 0x20);
  if (iVar5 == (int)param_3 && iVar7 == (int)((ulong)param_3 >> 0x20)) {
    iVar8 = 0;
    lVar1 = param_4 + 0x18;
    local_a8 = 0;
    while ((int)uVar6 == iVar5 && (int)((ulong)uVar6 >> 0x20) == iVar7) {
      if (*(int *)(param_5 + 0x1c) != 0) {
        FUN_00215390(auStack_90,param_5);
        bVar2 = *(byte *)(*(long *)(param_5 + 8) + 0x10);
        if ((bVar2 & 1) == 0) {
          if (*(int *)(param_5 + 0x1c) == 1) {
            if (*(int *)(param_2 + 0x40) != 2) {
              uVar3 = FUN_0021c2c8();
              if ((((uVar3 & 1) != 0) && (uVar3 = FUN_0021c2c0(lVar1), (uVar3 & 1) != 0)) ||
                 ((uVar3 = FUN_0021c2c0(param_4), (uVar3 & 1) != 0 &&
                  (uVar3 = FUN_0021c320(), (uVar3 & 1) != 0)))) {
                *(undefined1 *)param_1 = 1;
              }
              uVar3 = FUN_0021c2c8();
              if ((((uVar3 & 1) != 0) || (uVar3 = FUN_0021c2c0(param_4), (uVar3 & 1) != 0)) &&
                 (uVar3 = FUN_00214c40(param_2,param_4,param_5,1), (uVar3 & 1) != 0)) {
                *(undefined1 *)((long)param_1 + 1) = 1;
              }
              uVar3 = FUN_0021c320();
              if ((((uVar3 & 1) != 0) || (uVar3 = FUN_0021c2c0(lVar1), (uVar3 & 1) != 0)) &&
                 (uVar3 = FUN_00214c40(param_2,lVar1,param_5,1), (uVar3 & 1) != 0)) {
                *(undefined1 *)((long)param_1 + 2) = 1;
              }
            }
          }
          else {
            uVar3 = FUN_001f3c90(param_4,lVar1);
            if (((uVar3 & 1) == 0) && (uVar3 = FUN_0021c2c0(auStack_90), (uVar3 & 1) == 0)) {
              uVar3 = FUN_0021c2c8();
              if (((uVar3 & 1) == 0) || (uVar3 = FUN_0021c2c0(lVar1), (uVar3 & 1) == 0)) {
                uVar3 = FUN_0021c2c0(param_4);
                if (((uVar3 & 1) == 0) || (uVar3 = FUN_0021c320(), (uVar3 & 1) == 0)) {
                  if ((*(byte *)(*(long *)(param_5 + 8) + 0x10) >> 2 & 1) != 0) {
                    uVar3 = FUN_0021c2c8();
                    if (((uVar3 & 1) == 0) && (uVar3 = FUN_0021c2c0(param_4), (uVar3 & 1) == 0)) {
                      local_a8._0_4_ = (int)local_a8 + 1;
                      param_1[9] = (int)local_a8;
                    }
                    else {
                      local_a8._4_4_ = local_a8._4_4_ + 1;
                      param_1[8] = local_a8._4_4_;
                    }
                  }
                }
                else {
                  FUN_0021c350();
                  *(undefined8 *)(param_1 + 4) = extraout_x8_00;
                }
              }
              else {
                FUN_0021c350();
                *(undefined8 *)(param_1 + 2) = extraout_x8;
              }
            }
            else {
              uVar3 = FUN_0021c2c8();
              if (((uVar3 & 1) != 0) && (uVar3 = FUN_0021c2c0(param_4), (uVar3 & 1) != 0)) {
                *(undefined8 *)(param_1 + 6) = *(undefined8 *)(*(long *)(param_5 + 8) + 8);
              }
            }
            uVar3 = FUN_0021c2c8();
            if (((uVar3 & 1) != 0) || (uVar3 = FUN_0021c2c0(param_4), (uVar3 & 1) != 0)) {
              *(undefined1 *)((long)param_1 + 3) = 1;
            }
            uVar3 = FUN_0021c320();
            if (((uVar3 & 1) != 0) || (uVar3 = FUN_0021c2c0(lVar1), (uVar3 & 1) != 0)) {
              *(undefined1 *)(param_1 + 1) = 1;
            }
          }
        }
        else {
          iVar4 = *(int *)(param_5 + 0x1c);
          if (iVar4 < *(int *)(param_2 + 0x40)) {
LAB_00214f54:
            if (iVar4 == 1) goto LAB_00214f5c;
            iVar4 = 1;
          }
          else {
            if (iVar4 != 1 || *(char *)(param_2 + 0x31) == *(char *)(param_2 + 0x32)) {
              local_98 = bVar2 >> 1 & 1;
              local_a0 = (ulong)(uint)(*(int *)(param_5 + 0x18) << 1) |
                         (ulong)*(uint *)(param_2 + 0x2c) & 1 |
                         (ulong)*(uint *)(*(long *)(param_5 + 8) + 0xc) << 0x20;
              FUN_001dffb4((undefined8 *)(param_2 + 0x68),&local_a0);
              iVar4 = *(int *)(param_5 + 0x1c);
              goto LAB_00214f54;
            }
LAB_00214f5c:
            iVar4 = 2;
          }
          iVar8 = iVar4 + iVar8;
          param_1[10] = iVar8;
        }
      }
      FUN_00214d74(param_5);
      uVar6 = **(undefined8 **)(param_5 + 8);
    }
  }
  FUN_0021c3f4();
  return;
}

