// rea decompile_all
// name: FUN_001e75e0
// address: 0x1e75e0
// body: available
// range: 0x1e75e0-0x1e7aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e75e0(long param_1)

{
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  char *pcVar9;
  long lVar10;
  undefined1 local_f0 [24];
  undefined1 local_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 local_90 [24];
  ulong local_78;
  ulong local_70;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  long lStack_40;
  undefined8 local_38;
  
  FUN_001aa10c(local_d8);
  FUN_001aa10c(local_f0);
  pbVar1 = (byte *)(param_1 + 8);
  FUN_001e3d68(pbVar1,local_d8,local_f0);
  FUN_001d81f8(local_d8[0]);
  if ((extraout_x8 == 0) || (FUN_001d81f8(local_f0[0]), extraout_x8_00 == 0)) goto LAB_001e7850;
  uVar5 = FUN_001e2608(local_d8,&DAT_00123dd8);
  if ((uVar5 & 1) == 0) {
    uVar5 = FUN_001e2608(local_d8,"WIRELESS");
    if ((uVar5 & 1) == 0) {
      bVar4 = *pbVar1;
      if ((bVar4 & 1) == 0) {
        if ((0xf < bVar4) && (pcVar9 = (char *)(param_1 + 9), *pcVar9 == '{')) {
          uVar5 = (ulong)(bVar4 >> 1);
LAB_001e782c:
          if (pcVar9[uVar5 - 1] == '}') {
            local_48 = 0;
            lStack_40 = 0;
            local_38 = 0;
            if ((bVar4 & 1) == 0) {
              uVar5 = (ulong)(bVar4 >> 1);
            }
            else {
              uVar5 = *(ulong *)(param_1 + 0x10);
            }
            FUN_001bc7b8(&local_60,pbVar1,1,uVar5 - 2);
            FUN_001e7b6c(&local_60,0x2c,&local_48);
            FUN_001e7d6c();
            lVar10 = 0;
            local_60 = &local_58;
            local_58 = 0;
            uStack_50 = 0;
            for (uVar5 = 0; uVar5 < (ulong)((lStack_40 - local_48) / 0x18); uVar5 = uVar5 + 1) {
              local_78 = 0;
              local_70 = 0;
              local_68 = 0;
              FUN_001e7b6c(local_48 + lVar10,0x3a,&local_78);
              if (local_70 - local_78 == 0x30) {
                FUN_001e7c8c();
                FUN_001e7c8c(local_78 + 0x18);
                FUN_001d7644(local_78);
                lVar2 = local_78 + 0x18;
                uVar6 = FUN_001e3850(&local_60);
                FUN_00486a74(uVar6,lVar2);
              }
              FUN_001ac4f8(&local_78);
              lVar10 = lVar10 + 0x18;
            }
            FUN_001aa058(local_90,&DAT_00132291);
            uVar6 = FUN_001e387c(&local_60,local_90);
            FUN_00485d68(&local_78,uVar6);
            FUN_001e3d4c();
            uVar5 = local_78 >> 1 & 0x7f;
            if ((local_78 & 1) != 0) {
              uVar5 = local_70;
            }
            if (uVar5 != 0) {
              *(undefined4 *)(param_1 + 4) = 9;
              FUN_00486a74(param_1 + 0x240,&local_78);
              FUN_001aa058(auStack_a8,"SECRET");
              uVar6 = FUN_001e387c(&local_60,auStack_a8);
              FUN_00485d68(local_90,uVar6);
              FUN_00485e08(auStack_a8);
              FUN_001d81f8(local_90[0]);
              if (extraout_x8_03 == 0) {
                *(undefined4 *)(param_1 + 600) = 1;
              }
              else {
                FUN_00486a74(param_1 + 0x260,local_90);
                FUN_001aa058(auStack_c0,"SECURITY");
                uVar6 = FUN_001e387c(&local_60,auStack_c0);
                FUN_00485d68(auStack_a8,uVar6);
                FUN_00485e08(auStack_c0);
                FUN_001d7644(auStack_a8);
                uVar7 = FUN_001e2608(auStack_a8,&DAT_00139638);
                if ((uVar7 & 1) == 0) {
                  uVar7 = FUN_001e2608(auStack_a8,"WPA/WPA2");
                  if ((uVar7 & 1) != 0) {
                    uVar8 = 2;
                    goto LAB_001e7aac;
                  }
                  *(undefined4 *)(param_1 + 600) = 0;
                }
                else {
                  uVar8 = 3;
LAB_001e7aac:
                  *(undefined4 *)(param_1 + 600) = uVar8;
                }
                FUN_00485e08(auStack_a8);
              }
              FUN_001e7af0(param_1);
              FUN_001e3d4c();
            }
            bVar3 = uVar5 != 0;
            FUN_00485e08(&local_78);
            FUN_001e3ca0(&local_60);
            FUN_001ac4f8(&local_48);
            goto LAB_001e7898;
          }
        }
      }
      else {
        uVar5 = *(ulong *)(param_1 + 0x10);
        if ((7 < uVar5) && (pcVar9 = *(char **)(param_1 + 0x18), *pcVar9 == '{')) goto LAB_001e782c;
      }
LAB_001e7850:
      bVar3 = false;
      goto LAB_001e7898;
    }
    FUN_001aa058(&local_60,"WIRELESS");
    FUN_001e4090(&local_48,pbVar1,&local_60);
    FUN_001e7d6c();
    FUN_001aa058(&local_78,"PASSWORD");
    FUN_001e4090(&local_60,pbVar1,&local_78);
    FUN_001e3d28();
    FUN_001e7d44();
    if (pbVar1 != (byte *)0x0) {
      FUN_001e7d30();
      FUN_001d81f8((ulong)local_60 & 0xff);
      if (extraout_x8_02 != 0) {
        FUN_00486a74(param_1 + 0x260,&local_60);
      }
      *(uint *)(param_1 + 600) = (uint)(extraout_x8_02 == 0);
      FUN_001e7af0(param_1);
    }
    FUN_00485e08(&local_60);
  }
  else {
    FUN_001aa058(&local_60,&DAT_00125352);
    FUN_001e4090(&local_48,local_f0,&local_60);
    FUN_001e7d6c();
    FUN_001e7d44();
    if (pbVar1 != (byte *)0x0) {
      FUN_001e7d30();
      FUN_001aa058(&local_78,&DAT_00126a9c);
      FUN_001e4090(&local_60,local_f0,&local_78);
      FUN_001e3d28();
      uVar6 = FUN_001d7644(&local_60);
      uVar5 = FUN_001e7d74(uVar6,&DAT_0012e99b);
      if (((uVar5 & 1) == 0) && (uVar5 = FUN_001e7d74(uVar5,&DAT_00133c44), (uVar5 & 1) == 0)) {
        uVar5 = FUN_001e7d74(uVar5,&DAT_00139638);
        if ((uVar5 & 1) == 0) {
          uVar8 = 1;
        }
        else {
          uVar8 = 3;
        }
      }
      else {
        uVar8 = 2;
      }
      *(undefined4 *)(param_1 + 600) = uVar8;
      FUN_001aa058(local_90,&DAT_0012bdaa);
      FUN_001e7d5c();
      FUN_001bc7d0(param_1 + 0x260,&local_78);
      FUN_001e3d28();
      FUN_001e3d4c();
      FUN_001aa058(local_90,&DAT_00138b47);
      FUN_001e7d5c();
      FUN_001e3d4c();
      FUN_001d81f8(local_78 & 0xff);
      if (extraout_x8_01 != 0) {
        FUN_001d76a0(&local_78);
        bVar4 = FUN_001e2608(&local_78,&DAT_0012e99f);
        *(byte *)(param_1 + 0x278) = bVar4 & 1;
      }
      FUN_001e7af0(param_1);
      FUN_001e3d28();
      FUN_001e7d6c();
    }
  }
  bVar3 = pbVar1 != (byte *)0x0;
  FUN_00485e08(&local_48);
LAB_001e7898:
  FUN_00485e08(local_f0);
  FUN_00485e08(local_d8);
  return bVar3;
}

