// rea decompile_all
// name: opus_encoder_ctl
// address: 0xef53d8
// body: available
// range: 0xef53d8-0xef63f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ef556c) */
/* WARNING: Removing unreachable block (ram,0x00ef5f84) */
/* WARNING: Removing unreachable block (ram,0x00ef5f48) */
/* WARNING: Removing unreachable block (ram,0x00ef5514) */
/* WARNING: Removing unreachable block (ram,0x00ef5f0c) */
/* WARNING: Removing unreachable block (ram,0x00ef5ecc) */
/* WARNING: Removing unreachable block (ram,0x00ef5e88) */
/* WARNING: Removing unreachable block (ram,0x00ef5e4c) */
/* WARNING: Removing unreachable block (ram,0x00ef5e10) */
/* WARNING: Removing unreachable block (ram,0x00ef5dd4) */
/* WARNING: Removing unreachable block (ram,0x00ef5d90) */
/* WARNING: Removing unreachable block (ram,0x00ef5d54) */
/* WARNING: Removing unreachable block (ram,0x00ef5d14) */
/* WARNING: Removing unreachable block (ram,0x00ef5cd4) */
/* WARNING: Removing unreachable block (ram,0x00ef5c98) */
/* WARNING: Removing unreachable block (ram,0x00ef5ba8) */
/* WARNING: Removing unreachable block (ram,0x00ef5b6c) */
/* WARNING: Removing unreachable block (ram,0x00ef5b2c) */
/* WARNING: Removing unreachable block (ram,0x00ef5af0) */
/* WARNING: Removing unreachable block (ram,0x00ef5ab0) */
/* WARNING: Removing unreachable block (ram,0x00ef5a74) */
/* WARNING: Removing unreachable block (ram,0x00ef5a38) */
/* WARNING: Removing unreachable block (ram,0x00ef59fc) */
/* WARNING: Removing unreachable block (ram,0x00ef59c0) */
/* WARNING: Removing unreachable block (ram,0x00ef5984) */
/* WARNING: Removing unreachable block (ram,0x00ef5948) */
/* WARNING: Removing unreachable block (ram,0x00ef590c) */
/* WARNING: Removing unreachable block (ram,0x00ef58d0) */
/* WARNING: Removing unreachable block (ram,0x00ef5894) */
/* WARNING: Removing unreachable block (ram,0x00ef5858) */
/* WARNING: Removing unreachable block (ram,0x00ef581c) */
/* WARNING: Removing unreachable block (ram,0x00ef57cc) */
/* WARNING: Removing unreachable block (ram,0x00ef5790) */
/* WARNING: Removing unreachable block (ram,0x00ef5748) */
/* WARNING: Removing unreachable block (ram,0x00ef570c) */
/* WARNING: Removing unreachable block (ram,0x00ef56b4) */
/* WARNING: Removing unreachable block (ram,0x00ef5634) */
/* WARNING: Removing unreachable block (ram,0x00ef55e4) */
/* WARNING: Removing unreachable block (ram,0x00ef55a8) */
/* WARNING: Removing unreachable block (ram,0x00ef5480) */
/* WARNING: Removing unreachable block (ram,0x00ef5fc4) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff18 : 0x00ef548c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 opus_encoder_ctl(int *param_1,int param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 local_e8;
  undefined1 auStack_b8 [104];
  
  lVar1 = (long)param_1 + (long)*param_1;
  uVar4 = 0xfffffffb;
  local_e8._0_4_ = (uint)param_3;
  if (param_2 < 0x271f) {
    switch(param_2) {
    case 4000:
      if (3 < (uint)local_e8 - 0x800) {
        return 0xffffffff;
      }
      if ((uint)local_e8 - 0x800 == 2) {
        return 0xffffffff;
      }
      if ((param_1[0xdea] != 0) || (param_1[0x1b] == (uint)local_e8)) {
        param_1[0x1b] = (uint)local_e8;
        param_1[0x30] = (uint)local_e8;
        return 0;
      }
      break;
    case 0xfa1:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x1b];
        return 0;
      }
      break;
    case 0xfa2:
      if (((uint)local_e8 == 0xfffffc18) || ((uint)local_e8 == 0xffffffff)) {
LAB_00ef63ec:
        param_1[0x29] = (uint)local_e8;
        return 0;
      }
      if (0 < (int)(uint)local_e8) {
        if ((int)(uint)local_e8 < 0x1f5) {
          local_e8._0_4_ = 500;
        }
        else {
          uVar2 = param_1[0x1c] * 300000;
          if ((int)(uint)local_e8 <= param_1[0x1c] * 300000) {
            uVar2 = (uint)local_e8;
          }
          local_e8._0_4_ = uVar2;
        }
        goto LAB_00ef63ec;
      }
      break;
    case 0xfa3:
      if (param_3 != (int *)0x0) {
        iVar3 = param_1[0xde6];
        if (iVar3 == 0) {
          iVar3 = param_1[0x24] / 400;
        }
        iVar5 = param_1[0x29];
        if (iVar5 == -1) {
          iVar5 = 0;
          if (iVar3 != 0) {
            iVar5 = (param_1[0x24] * 0x27e0) / iVar3;
          }
        }
        else if (iVar5 == -1000) {
          iVar5 = 0;
          if (iVar3 != 0) {
            iVar5 = (param_1[0x24] * 0x3c) / iVar3;
          }
          iVar5 = iVar5 + param_1[0x1c] * param_1[0x24];
        }
        *param_3 = iVar5;
        return 0;
      }
      break;
    case 0xfa4:
      if ((uint)local_e8 - 0x44d < 5) {
        param_1[0x21] = (uint)local_e8;
joined_r0x00ef57f0:
        if ((uint)local_e8 == 0x44d) {
          param_1[5] = 8000;
          return 0;
        }
        if ((uint)local_e8 == 0x44e) {
          param_1[5] = 12000;
          return 0;
        }
        param_1[5] = 16000;
        return 0;
      }
      break;
    case 0xfa5:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x21];
        return 0;
      }
      break;
    case 0xfa6:
      if ((uint)local_e8 < 2) {
        param_1[0x25] = (uint)local_e8;
        param_1[0xf] = 1 - (uint)local_e8;
        return 0;
      }
      break;
    case 0xfa7:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x25];
        return 0;
      }
      break;
    case 0xfa8:
      if (((uint)local_e8 - 0x44d < 5) || ((uint)local_e8 == 0xfffffc18)) {
        param_1[0x20] = (uint)local_e8;
        goto joined_r0x00ef57f0;
      }
      break;
    case 0xfa9:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0xde7];
        return 0;
      }
      break;
    case 0xfaa:
      if ((uint)local_e8 < 0xb) {
        param_1[0xb] = (uint)local_e8;
        uVar4 = 0xfaa;
LAB_00ef5ea4:
        FUN_00efd578(lVar1,uVar4);
        return 0;
      }
      break;
    case 0xfab:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0xb];
        return 0;
      }
      break;
    case 0xfac:
      if ((uint)local_e8 < 2) {
        param_1[0xc] = (uint)local_e8;
        return 0;
      }
      break;
    case 0xfad:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0xc];
        return 0;
      }
      break;
    case 0xfae:
      if ((uint)local_e8 < 0x65) {
        param_1[10] = (uint)local_e8;
        uVar4 = 0xfae;
        goto LAB_00ef5ea4;
      }
      break;
    case 0xfaf:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[10];
        return 0;
      }
      break;
    case 0xfb0:
      if ((uint)local_e8 < 2) {
        param_1[0x2e] = (uint)local_e8;
        return 0;
      }
      break;
    case 0xfb1:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x2e];
        return 0;
      }
      break;
    default:
      goto switchD_00ef5464_caseD_fb2;
    case 0xfb4:
      if ((uint)local_e8 < 2) {
        param_1[0x26] = (uint)local_e8;
        return 0;
      }
      break;
    case 0xfb5:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x26];
        return 0;
      }
      break;
    case 0xfb6:
      if ((int)(uint)local_e8 < 1) {
        if ((uint)local_e8 == 0xfffffc18) goto LAB_00ef6224;
      }
      else if ((int)(uint)local_e8 <= param_1[0x1c]) {
LAB_00ef6224:
        param_1[0x1e] = (uint)local_e8;
        return 0;
      }
      break;
    case 0xfb7:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x1e];
        return 0;
      }
      break;
    case 0xfb8:
      if (((uint)local_e8 - 0xbb9 < 2) || ((uint)local_e8 == 0xfffffc18)) {
        param_1[0x1f] = (uint)local_e8;
        return 0;
      }
      break;
    case 0xfb9:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x1f];
        return 0;
      }
      break;
    case 0xfbb:
      if (param_3 != (int *)0x0) {
        iVar3 = param_1[0x24];
        *param_3 = iVar3 / 400;
        if (param_1[0x1b] == 0x803) {
          return 0;
        }
        *param_3 = param_1[0x1d] + iVar3 / 400;
        return 0;
      }
      break;
    case 0xfbc:
      iVar3 = param_1[1];
      FUN_00f13408(param_1 + 0x2f);
      memset(param_1 + 0xddb,0,0xf74);
      FUN_00efd578(lVar1,0xfbc);
      FUN_00efddf0((long)param_1 + (long)iVar3,param_1[0x2d],auStack_b8);
      param_1[0xddb] = param_1[0x1c];
      *(undefined2 *)(param_1 + 0xddc) = 0x4000;
      param_1[0xdde] = 0x3f800000;
      param_1[0xdea] = 1;
      param_1[0xde3] = 0x3e9;
      param_1[0xde7] = 0x451;
      iVar3 = FUN_00eedbe8(0x3c);
      param_1[0xddd] = iVar3 << 8;
      return 0;
    case 0xfbd:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x24];
        return 0;
      }
      break;
    case 0xfbf:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x11b7];
        return 0;
      }
      break;
    case 0xfc4:
      if ((uint)local_e8 - 8 < 0x11) {
        param_1[0x2a] = (uint)local_e8;
        return 0;
      }
      break;
    case 0xfc5:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x2a];
        return 0;
      }
      break;
    case 0xfc8:
      if ((uint)local_e8 - 5000 < 10) {
        param_1[0x27] = (uint)local_e8;
        uVar4 = 0xfc8;
        goto LAB_00ef5ea4;
      }
      break;
    case 0xfc9:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x27];
        return 0;
      }
      break;
    case 0xfca:
      if ((uint)local_e8 < 2) {
        param_1[0x13] = (uint)local_e8;
        return 0;
      }
      break;
    case 0xfcb:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x13];
        return 0;
      }
      break;
    case 0xfce:
      if ((uint)local_e8 < 2) {
        uVar4 = 0xfce;
        goto LAB_00ef5ea4;
      }
      break;
    case 0xfcf:
      if (param_3 != (int *)0x0) {
        FUN_00efd578(lVar1,0xfcf);
        return 0;
      }
    }
  }
  else if (param_2 < 0x2afa) {
    if (param_2 != 0x271f) {
      if (param_2 == 0x2728) {
        param_1[0x2c] = (uint)local_e8;
        uVar4 = FUN_00efd578(lVar1,0x2728);
        return uVar4;
      }
      if (param_2 != 0x272a) {
        return 0xfffffffb;
      }
      uVar4 = 0x272a;
      *(undefined8 *)(param_1 + 0xdec) = local_e8;
LAB_00ef5f24:
      uVar4 = FUN_00efd578(lVar1,uVar4);
      return uVar4;
    }
    if (param_3 != (int *)0x0) {
      uVar4 = 0x271f;
      goto LAB_00ef5f24;
    }
  }
  else if (param_2 == 0x2afa) {
    if (((uint)local_e8 - 1000 < 3) || ((uint)local_e8 == 0xfffffc18)) {
      param_1[0x22] = (uint)local_e8;
      return 0;
    }
  }
  else if (param_2 == 0x2b0a) {
    if ((uint)local_e8 + 1 < 0x66) {
      param_1[0x23] = (uint)local_e8;
      return 0;
    }
  }
  else {
    if (param_2 != 0x2b0b) {
      return 0xfffffffb;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x23];
      return 0;
    }
  }
  uVar4 = 0xffffffff;
switchD_00ef5464_caseD_fb2:
  return uVar4;
}

