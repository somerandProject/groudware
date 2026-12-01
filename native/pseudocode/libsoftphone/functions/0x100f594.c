// rea decompile_all
// name: FUN_0100f594
// address: 0x100f594
// body: available
// range: 0x100f594-0x100fd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100f594(long param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  int local_19c;
  int local_198;
  int local_194;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 local_148 [16];
  undefined8 *local_138;
  undefined8 uStack_130;
  undefined1 local_100 [16];
  undefined8 *local_f0;
  undefined8 local_e8;
  int local_b8 [4];
  undefined1 *local_a8;
  undefined1 *puStack_a0;
  
  lVar13 = *(long *)(param_1 + 0x10);
  local_19c = 0;
  local_198 = 0;
  if (param_2 == (byte *)0x0) {
    return;
  }
  if (lVar13 == 0) {
    return;
  }
  uVar7 = (uint)*param_2;
  if (uVar7 - 0x13 < 0x82) {
    uVar9 = uVar7 ^ 1;
    switch(uVar7) {
    case 0x13:
      FUN_0101287c(param_1,*(undefined8 *)(param_2 + 0x10),param_3,param_4);
      break;
    default:
      goto switchD_0100f5fc_caseD_14;
    case 0x47:
      puVar10 = *(undefined8 **)(lVar13 + 0x30);
      uVar7 = *(uint *)(puVar10 + 0xf);
      *(uint *)(puVar10 + 0xf) = uVar7 + 1;
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar14 = puVar10[0x10];
        uVar8 = *puVar10;
        lVar11 = FUN_00fc76fc(uVar8,uVar14,
                              -(ulong)((uVar7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                              (ulong)(uVar7 << 1 | 1) << 2);
        if (lVar11 == 0) {
          FUN_00faf0e0(uVar8,uVar14);
        }
        puVar10[0x10] = lVar11;
      }
      else {
        lVar11 = puVar10[0x10];
      }
      if (lVar11 != 0) {
        *(undefined4 *)(lVar11 + (long)(int)uVar7 * 4) = 0xffffffff;
      }
      FUN_0101287c(param_1,*(undefined8 *)(param_2 + 0x10),~uVar7,param_4 ^ 0x10);
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      FUN_0100f594(param_1,*(undefined8 *)(param_2 + 0x18),param_3,param_4);
      lVar11 = *(long *)(lVar13 + 0x30);
      if ((-1 < (int)uVar7) && (lVar12 = *(long *)(lVar11 + 0x80), lVar12 != 0)) {
        *(undefined4 *)(lVar12 + (ulong)uVar7 * 4) = *(undefined4 *)(lVar13 + 0x3c);
      }
      *(int *)(lVar11 + 100) = *(int *)(lVar13 + 0x3c) + -1;
      lVar13 = 0;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
      do {
        lVar11 = param_1 + lVar13;
        iVar5 = *(int *)(lVar11 + 0x94);
        if ((iVar5 != 0) && (*(int *)(param_1 + 0x70) < *(int *)(lVar11 + 0x90))) {
          if (*(char *)(param_1 + lVar13 + 0x8e) != '\0') {
            bVar1 = *(byte *)(param_1 + 0x1f);
            if (bVar1 < 8) {
              *(byte *)(param_1 + 0x1f) = bVar1 + 1;
              *(int *)(param_1 + (ulong)bVar1 * 4 + 0x24) = iVar5;
            }
            *(undefined1 *)(param_1 + lVar13 + 0x8e) = 0;
          }
          *(undefined4 *)(lVar11 + 0x94) = 0;
        }
        lVar13 = lVar13 + 0x14;
      } while ((int)lVar13 != 200);
      break;
    case 0x48:
      FUN_0100f594(param_1,*(undefined8 *)(param_2 + 0x10),param_3,param_4);
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      FUN_0100f594(param_1,*(undefined8 *)(param_2 + 0x18),param_3,param_4);
      lVar13 = 0;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
      do {
        lVar11 = param_1 + lVar13;
        iVar5 = *(int *)(lVar11 + 0x94);
        if ((iVar5 != 0) && (*(int *)(param_1 + 0x70) < *(int *)(lVar11 + 0x90))) {
          if (*(char *)(param_1 + lVar13 + 0x8e) != '\0') {
            bVar1 = *(byte *)(param_1 + 0x1f);
            if (bVar1 < 8) {
              *(byte *)(param_1 + 0x1f) = bVar1 + 1;
              *(int *)(param_1 + (ulong)bVar1 * 4 + 0x24) = iVar5;
            }
            *(undefined1 *)(param_1 + lVar13 + 0x8e) = 0;
          }
          *(undefined4 *)(lVar11 + 0x94) = 0;
        }
        lVar13 = lVar13 + 0x14;
      } while ((int)lVar13 != 200);
      break;
    case 0x49:
    case 0x94:
      uVar3 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),&local_198);
      uVar4 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x18),&local_19c);
      uVar6 = 0x4e;
      if (*param_2 != 0x49) {
        uVar6 = 0x4f;
      }
      FUN_0100d510(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),uVar6,
                   uVar3,uVar4,param_3,0x80);
      break;
    case 0x4a:
      puVar10 = *(undefined8 **)(param_2 + 0x10);
      local_a8 = local_100;
      puStack_a0 = local_148;
      local_138 = &local_190;
      uStack_188 = puVar10[1];
      local_190 = *puVar10;
      local_194 = 0;
      uStack_168 = puVar10[5];
      uStack_170 = puVar10[4];
      uStack_158 = puVar10[7];
      local_160 = puVar10[6];
      uStack_178 = puVar10[3];
      local_180 = puVar10[2];
      local_150 = puVar10[8];
      local_b8[0] = CONCAT31(local_b8[0]._1_3_,0x48);
      local_100[0] = 0x53;
      local_e8 = **(undefined8 **)(*(long *)(param_2 + 0x20) + 8);
      uStack_130 = (*(undefined8 **)(*(long *)(param_2 + 0x20) + 8))[4];
      local_148[0] = 0x51;
      local_f0 = local_138;
      uVar3 = FUN_0100d258(param_1,&local_190,&local_194);
      uVar6 = local_190._4_4_;
      uStack_168 = CONCAT44(uVar3,(undefined4)uStack_168);
      local_160._0_7_ = CONCAT16((undefined1)local_190,(undefined6)local_160);
      local_190 = CONCAT71(local_190._1_7_,0x9f);
      local_190 = CONCAT44(uVar6,(undefined4)local_190) & 0xffffefffffffffff;
      FUN_0100f594(param_1,local_b8,param_3,param_4);
      if (local_194 != 0) {
        bVar1 = *(byte *)(param_1 + 0x1f);
        if (bVar1 < 8) {
          if (*(int *)(param_1 + 0x94) == local_194) {
            lVar13 = param_1 + 0x88;
          }
          else if (*(int *)(param_1 + 0xa8) == local_194) {
            lVar13 = param_1 + 0x9c;
          }
          else if (*(int *)(param_1 + 0xbc) == local_194) {
            lVar13 = param_1 + 0xb0;
          }
          else if (*(int *)(param_1 + 0xd0) == local_194) {
            lVar13 = param_1 + 0xc4;
          }
          else if (*(int *)(param_1 + 0xe4) == local_194) {
            lVar13 = param_1 + 0xd8;
          }
          else if (*(int *)(param_1 + 0xf8) == local_194) {
            lVar13 = param_1 + 0xec;
          }
          else if (*(int *)(param_1 + 0x10c) == local_194) {
            lVar13 = param_1 + 0x100;
          }
          else if (*(int *)(param_1 + 0x120) == local_194) {
            lVar13 = param_1 + 0x114;
          }
          else if (*(int *)(param_1 + 0x134) == local_194) {
            lVar13 = param_1 + 0x128;
          }
          else {
            if (*(int *)(param_1 + 0x148) != local_194) {
              *(byte *)(param_1 + 0x1f) = bVar1 + 1;
              *(int *)(param_1 + (ulong)bVar1 * 4 + 0x24) = local_194;
              break;
            }
            lVar13 = param_1 + 0x13c;
          }
          *(undefined1 *)(lVar13 + 6) = 1;
        }
      }
      break;
    case 0x4b:
      if (param_4 == 0) {
        uVar7 = FUN_0100d69c(lVar13);
        FUN_0100ea00(param_1,param_2,param_3,uVar7);
        lVar11 = *(long *)(lVar13 + 0x30);
        if (((int)uVar7 < 0) && (lVar12 = *(long *)(lVar11 + 0x80), lVar12 != 0)) {
          *(undefined4 *)(lVar12 + (long)(int)~uVar7 * 4) = *(undefined4 *)(lVar13 + 0x3c);
        }
        *(int *)(lVar11 + 100) = *(int *)(lVar13 + 0x3c) + -1;
      }
      else {
        FUN_0100ea00(param_1,param_2,param_3,param_3);
      }
      break;
    case 0x4c:
    case 0x4d:
      uVar6 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),&local_198);
      goto LAB_0100f6b8;
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      uVar6 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),&local_198);
      uVar3 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x18),&local_19c);
      FUN_0100d510(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),uVar9,
                   uVar6,uVar3,param_3,param_4);
    }
  }
  else {
switchD_0100f5fc_caseD_14:
    local_b8[0] = 0;
    if ((((param_2[4] & 1) == 0) && (iVar5 = FUN_01011f64(param_2,local_b8), iVar5 != 0)) &&
       (local_b8[0] == 0)) {
      uVar9 = 0x10;
      uVar6 = 0;
LAB_0100f6b8:
      bVar2 = false;
    }
    else {
      local_b8[0] = 0;
      if ((((param_2[4] & 1) == 0) && (iVar5 = FUN_01011f64(param_2,local_b8), iVar5 != 0)) &&
         (local_b8[0] != 0)) goto LAB_0100f750;
      uVar6 = FUN_0100d258(param_1,param_2,&local_198);
      bVar2 = param_4 != 0;
      uVar9 = 0x2e;
    }
    FUN_00ff4408(lVar13,uVar9,uVar6,param_3,bVar2);
  }
LAB_0100f750:
  if (local_198 != 0) {
    bVar1 = *(byte *)(param_1 + 0x1f);
    if (bVar1 < 8) {
      if (*(int *)(param_1 + 0x94) == local_198) {
        lVar13 = param_1 + 0x88;
      }
      else if (*(int *)(param_1 + 0xa8) == local_198) {
        lVar13 = param_1 + 0x9c;
      }
      else if (*(int *)(param_1 + 0xbc) == local_198) {
        lVar13 = param_1 + 0xb0;
      }
      else if (*(int *)(param_1 + 0xd0) == local_198) {
        lVar13 = param_1 + 0xc4;
      }
      else if (*(int *)(param_1 + 0xe4) == local_198) {
        lVar13 = param_1 + 0xd8;
      }
      else if (*(int *)(param_1 + 0xf8) == local_198) {
        lVar13 = param_1 + 0xec;
      }
      else if (*(int *)(param_1 + 0x10c) == local_198) {
        lVar13 = param_1 + 0x100;
      }
      else if (*(int *)(param_1 + 0x120) == local_198) {
        lVar13 = param_1 + 0x114;
      }
      else if (*(int *)(param_1 + 0x134) == local_198) {
        lVar13 = param_1 + 0x128;
      }
      else {
        if (*(int *)(param_1 + 0x148) != local_198) {
          *(byte *)(param_1 + 0x1f) = bVar1 + 1;
          *(int *)(param_1 + (ulong)bVar1 * 4 + 0x24) = local_198;
          goto joined_r0x0100fbc0;
        }
        lVar13 = param_1 + 0x13c;
      }
      *(undefined1 *)(lVar13 + 6) = 1;
    }
  }
joined_r0x0100fbc0:
  if (local_19c != 0) {
    bVar1 = *(byte *)(param_1 + 0x1f);
    if (bVar1 < 8) {
      if (*(int *)(param_1 + 0x94) == local_19c) {
        param_1 = param_1 + 0x88;
      }
      else if (*(int *)(param_1 + 0xa8) == local_19c) {
        param_1 = param_1 + 0x9c;
      }
      else if (*(int *)(param_1 + 0xbc) == local_19c) {
        param_1 = param_1 + 0xb0;
      }
      else if (*(int *)(param_1 + 0xd0) == local_19c) {
        param_1 = param_1 + 0xc4;
      }
      else if (*(int *)(param_1 + 0xe4) == local_19c) {
        param_1 = param_1 + 0xd8;
      }
      else if (*(int *)(param_1 + 0xf8) == local_19c) {
        param_1 = param_1 + 0xec;
      }
      else if (*(int *)(param_1 + 0x10c) == local_19c) {
        param_1 = param_1 + 0x100;
      }
      else if (*(int *)(param_1 + 0x120) == local_19c) {
        param_1 = param_1 + 0x114;
      }
      else if (*(int *)(param_1 + 0x134) == local_19c) {
        param_1 = param_1 + 0x128;
      }
      else {
        if (*(int *)(param_1 + 0x148) != local_19c) {
          *(byte *)(param_1 + 0x1f) = bVar1 + 1;
          *(int *)(param_1 + (ulong)bVar1 * 4 + 0x24) = local_19c;
          return;
        }
        param_1 = param_1 + 0x13c;
      }
      *(undefined1 *)(param_1 + 6) = 1;
    }
  }
  return;
}

