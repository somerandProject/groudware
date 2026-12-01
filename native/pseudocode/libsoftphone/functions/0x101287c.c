// rea decompile_all
// name: FUN_0101287c
// address: 0x101287c
// body: available
// range: 0x101287c-0x10130af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101287c(long param_1,char *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long lVar9;
  char cVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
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
  
  lVar12 = *(long *)(param_1 + 0x10);
  local_19c = 0;
  local_198 = 0;
  if (param_2 == (char *)0x0) {
    return;
  }
  if (lVar12 == 0) {
    return;
  }
  cVar10 = *param_2;
  switch(cVar10) {
  case '\x13':
    FUN_0100f594(param_1,*(undefined8 *)(param_2 + 0x10),param_3,param_4);
    break;
  default:
    local_b8[0] = 0;
    if ((((param_2[4] & 1U) == 0) && (iVar6 = FUN_01011f64(param_2,local_b8), iVar6 != 0)) &&
       (local_b8[0] != 0)) {
      cVar10 = '\x10';
      uVar7 = 0;
      goto LAB_0101299c;
    }
    local_b8[0] = 0;
    if ((((param_2[4] & 1U) == 0) && (iVar6 = FUN_01011f64(param_2,local_b8), iVar6 != 0)) &&
       (local_b8[0] == 0)) break;
    uVar7 = FUN_0100d258(param_1,param_2,&local_198);
    bVar4 = param_4 != 0;
    cVar10 = '-';
    goto LAB_01012c7c;
  case 'G':
    FUN_0101287c(param_1,*(undefined8 *)(param_2 + 0x10),param_3,param_4);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    FUN_0101287c(param_1,*(undefined8 *)(param_2 + 0x18),param_3,param_4);
    lVar12 = 0;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
    do {
      lVar9 = param_1 + lVar12;
      iVar6 = *(int *)(lVar9 + 0x94);
      if ((iVar6 != 0) && (*(int *)(param_1 + 0x70) < *(int *)(lVar9 + 0x90))) {
        if (*(char *)(param_1 + lVar12 + 0x8e) != '\0') {
          bVar2 = *(byte *)(param_1 + 0x1f);
          if (bVar2 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar2 + 1;
            *(int *)(param_1 + (ulong)bVar2 * 4 + 0x24) = iVar6;
          }
          *(undefined1 *)(param_1 + lVar12 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar9 + 0x94) = 0;
      }
      lVar12 = lVar12 + 0x14;
    } while ((int)lVar12 != 200);
    break;
  case 'H':
    puVar13 = *(undefined8 **)(lVar12 + 0x30);
    uVar3 = *(uint *)(puVar13 + 0xf);
    *(uint *)(puVar13 + 0xf) = uVar3 + 1;
    if ((uVar3 & uVar3 - 1) == 0) {
      uVar14 = puVar13[0x10];
      uVar8 = *puVar13;
      lVar9 = FUN_00fc76fc(uVar8,uVar14,
                           -(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                           (ulong)(uVar3 << 1 | 1) << 2);
      if (lVar9 == 0) {
        FUN_00faf0e0(uVar8,uVar14);
      }
      puVar13[0x10] = lVar9;
    }
    else {
      lVar9 = puVar13[0x10];
    }
    if (lVar9 != 0) {
      *(undefined4 *)(lVar9 + (long)(int)uVar3 * 4) = 0xffffffff;
    }
    FUN_0100f594(param_1,*(undefined8 *)(param_2 + 0x10),~uVar3,param_4 ^ 0x10);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    FUN_0101287c(param_1,*(undefined8 *)(param_2 + 0x18),param_3,param_4);
    lVar9 = *(long *)(lVar12 + 0x30);
    if ((-1 < (int)uVar3) && (lVar11 = *(long *)(lVar9 + 0x80), lVar11 != 0)) {
      *(undefined4 *)(lVar11 + (ulong)uVar3 * 4) = *(undefined4 *)(lVar12 + 0x3c);
    }
    *(int *)(lVar9 + 100) = *(int *)(lVar12 + 0x3c) + -1;
    lVar12 = 0;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
    do {
      lVar9 = param_1 + lVar12;
      iVar6 = *(int *)(lVar9 + 0x94);
      if ((iVar6 != 0) && (*(int *)(param_1 + 0x70) < *(int *)(lVar9 + 0x90))) {
        if (*(char *)(param_1 + lVar12 + 0x8e) != '\0') {
          bVar2 = *(byte *)(param_1 + 0x1f);
          if (bVar2 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar2 + 1;
            *(int *)(param_1 + (ulong)bVar2 * 4 + 0x24) = iVar6;
          }
          *(undefined1 *)(param_1 + lVar12 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar9 + 0x94) = 0;
      }
      lVar12 = lVar12 + 0x14;
    } while ((int)lVar12 != 200);
    break;
  case 'I':
  case -0x6c:
    uVar7 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),&local_198);
    uVar5 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x18),&local_19c);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar14 = *(undefined8 *)(param_2 + 0x18);
    bVar4 = cVar10 == 'I';
    cVar10 = 'N';
    if (bVar4) {
      cVar10 = 'O';
    }
    param_4 = 0x80;
    goto LAB_01012970;
  case 'J':
    puVar13 = *(undefined8 **)(param_2 + 0x10);
    local_a8 = local_100;
    puStack_a0 = local_148;
    local_138 = &local_190;
    uStack_188 = puVar13[1];
    local_190 = *puVar13;
    local_194 = 0;
    uStack_168 = puVar13[5];
    uStack_170 = puVar13[4];
    uStack_158 = puVar13[7];
    local_160 = puVar13[6];
    uStack_178 = puVar13[3];
    local_180 = puVar13[2];
    local_150 = puVar13[8];
    local_b8[0] = CONCAT31(local_b8[0]._1_3_,0x48);
    local_100[0] = 0x53;
    local_e8 = **(undefined8 **)(*(long *)(param_2 + 0x20) + 8);
    uStack_130 = (*(undefined8 **)(*(long *)(param_2 + 0x20) + 8))[4];
    local_148[0] = 0x51;
    local_f0 = local_138;
    uVar5 = FUN_0100d258(param_1,&local_190,&local_194);
    uVar7 = local_190._4_4_;
    uStack_168 = CONCAT44(uVar5,(undefined4)uStack_168);
    local_160._0_7_ = CONCAT16((undefined1)local_190,(undefined6)local_160);
    local_190 = CONCAT71(local_190._1_7_,0x9f);
    local_190 = CONCAT44(uVar7,(undefined4)local_190) & 0xffffefffffffffff;
    FUN_0101287c(param_1,local_b8,param_3,param_4);
    if (local_194 != 0) {
      bVar2 = *(byte *)(param_1 + 0x1f);
      if (bVar2 < 8) {
        if (*(int *)(param_1 + 0x94) == local_194) {
          lVar12 = param_1 + 0x88;
        }
        else if (*(int *)(param_1 + 0xa8) == local_194) {
          lVar12 = param_1 + 0x9c;
        }
        else if (*(int *)(param_1 + 0xbc) == local_194) {
          lVar12 = param_1 + 0xb0;
        }
        else if (*(int *)(param_1 + 0xd0) == local_194) {
          lVar12 = param_1 + 0xc4;
        }
        else if (*(int *)(param_1 + 0xe4) == local_194) {
          lVar12 = param_1 + 0xd8;
        }
        else if (*(int *)(param_1 + 0xf8) == local_194) {
          lVar12 = param_1 + 0xec;
        }
        else if (*(int *)(param_1 + 0x10c) == local_194) {
          lVar12 = param_1 + 0x100;
        }
        else if (*(int *)(param_1 + 0x120) == local_194) {
          lVar12 = param_1 + 0x114;
        }
        else if (*(int *)(param_1 + 0x134) == local_194) {
          lVar12 = param_1 + 0x128;
        }
        else {
          if (*(int *)(param_1 + 0x148) != local_194) {
            *(byte *)(param_1 + 0x1f) = bVar2 + 1;
            *(int *)(param_1 + (ulong)bVar2 * 4 + 0x24) = local_194;
            break;
          }
          lVar12 = param_1 + 0x13c;
        }
        *(undefined1 *)(lVar12 + 6) = 1;
      }
    }
    break;
  case 'K':
    puVar13 = *(undefined8 **)(lVar12 + 0x30);
    uVar3 = *(uint *)(puVar13 + 0xf);
    *(uint *)(puVar13 + 0xf) = uVar3 + 1;
    if ((uVar3 & uVar3 - 1) == 0) {
      uVar14 = puVar13[0x10];
      uVar8 = *puVar13;
      lVar9 = FUN_00fc76fc(uVar8,uVar14,
                           -(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                           (ulong)(uVar3 << 1 | 1) << 2);
      if (lVar9 == 0) {
        FUN_00faf0e0(uVar8,uVar14);
      }
      puVar13[0x10] = lVar9;
    }
    else {
      lVar9 = puVar13[0x10];
    }
    if (lVar9 != 0) {
      *(undefined4 *)(lVar9 + (long)(int)uVar3 * 4) = 0xffffffff;
    }
    uVar1 = param_3;
    if (param_4 == 0) {
      uVar1 = ~uVar3;
    }
    FUN_0100ea00(param_1,param_2,~uVar3,uVar1);
    FUN_00ff4408(lVar12,0x10,0,param_3,0);
    lVar9 = *(long *)(lVar12 + 0x30);
    if ((-1 < (int)uVar3) && (lVar11 = *(long *)(lVar9 + 0x80), lVar11 != 0)) {
      *(undefined4 *)(lVar11 + (ulong)uVar3 * 4) = *(undefined4 *)(lVar12 + 0x3c);
    }
    *(int *)(lVar9 + 100) = *(int *)(lVar12 + 0x3c) + -1;
    break;
  case 'L':
  case 'M':
    uVar7 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),&local_198);
LAB_0101299c:
    bVar4 = false;
LAB_01012c7c:
    FUN_00ff4408(lVar12,cVar10,uVar7,param_3,bVar4);
    break;
  case 'N':
  case 'O':
  case 'P':
  case 'Q':
  case 'R':
  case 'S':
    uVar7 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),&local_198);
    uVar5 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x18),&local_19c);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar14 = *(undefined8 *)(param_2 + 0x18);
LAB_01012970:
    FUN_0100d510(param_1,uVar8,uVar14,cVar10,uVar7,uVar5,param_3,param_4);
  }
  if (local_198 != 0) {
    bVar2 = *(byte *)(param_1 + 0x1f);
    if (bVar2 < 8) {
      if (*(int *)(param_1 + 0x94) == local_198) {
        lVar12 = param_1 + 0x88;
      }
      else if (*(int *)(param_1 + 0xa8) == local_198) {
        lVar12 = param_1 + 0x9c;
      }
      else if (*(int *)(param_1 + 0xbc) == local_198) {
        lVar12 = param_1 + 0xb0;
      }
      else if (*(int *)(param_1 + 0xd0) == local_198) {
        lVar12 = param_1 + 0xc4;
      }
      else if (*(int *)(param_1 + 0xe4) == local_198) {
        lVar12 = param_1 + 0xd8;
      }
      else if (*(int *)(param_1 + 0xf8) == local_198) {
        lVar12 = param_1 + 0xec;
      }
      else if (*(int *)(param_1 + 0x10c) == local_198) {
        lVar12 = param_1 + 0x100;
      }
      else if (*(int *)(param_1 + 0x120) == local_198) {
        lVar12 = param_1 + 0x114;
      }
      else if (*(int *)(param_1 + 0x134) == local_198) {
        lVar12 = param_1 + 0x128;
      }
      else {
        if (*(int *)(param_1 + 0x148) != local_198) {
          *(byte *)(param_1 + 0x1f) = bVar2 + 1;
          *(int *)(param_1 + (ulong)bVar2 * 4 + 0x24) = local_198;
          goto LAB_01012f6c;
        }
        lVar12 = param_1 + 0x13c;
      }
      *(undefined1 *)(lVar12 + 6) = 1;
    }
  }
LAB_01012f6c:
  if (local_19c != 0) {
    bVar2 = *(byte *)(param_1 + 0x1f);
    if (bVar2 < 8) {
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
          *(byte *)(param_1 + 0x1f) = bVar2 + 1;
          *(int *)(param_1 + (ulong)bVar2 * 4 + 0x24) = local_19c;
          return;
        }
        param_1 = param_1 + 0x13c;
      }
      *(undefined1 *)(param_1 + 6) = 1;
    }
  }
  return;
}

