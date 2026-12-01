// rea decompile_all
// name: FUN_00d086b8
// address: 0xd086b8
// body: available
// range: 0xd086b8-0xd08847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d086b8(undefined8 *param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = 4;
  pcVar2 = "None";
  switch(*param_2) {
  case 0:
    break;
  case 0x10:
    uVar1 = 0x10;
    pcVar2 = "Malformed Packet";
    break;
  case 0x20:
    uVar1 = 0x17;
    pcVar2 = "Critical Software Error";
    break;
  case 0x30:
    uVar1 = 0x18;
    pcVar2 = "Unsupported ZRTP Version";
    break;
  case 0x40:
    uVar1 = 0x19;
    pcVar2 = "Hello Components Mismatch";
    break;
  case 0x51:
    uVar1 = 0x17;
    pcVar2 = "Hash Type Not Supported";
    break;
  case 0x52:
    uVar1 = 0x19;
    pcVar2 = "Cipher Type Not Supported";
    break;
  case 0x53:
    uVar1 = 0x21;
    pcVar2 = "Public Key Exchange Not Supported";
    break;
  case 0x54:
    uVar1 = 0x21;
    pcVar2 = "SRTP Authentication Not Supported";
    break;
  case 0x55:
    uVar1 = 0x22;
    pcVar2 = "SAS Rendering Scheme Not Supported";
    break;
  case 0x56:
    uVar1 = 0x1a;
    pcVar2 = "No Shared Secret Available";
    break;
  case 0x61:
    uVar1 = 0xe;
    pcVar2 = "Bad Pvi or Pvr";
    break;
  case 0x62:
    uVar1 = 7;
    pcVar2 = "Bad Hvi";
    break;
  case 99:
    uVar1 = 0x28;
    pcVar2 = "Received Relayed SAS From Untrusted MitM";
    break;
  case 0x70:
    uVar1 = 0x16;
    pcVar2 = "Bad Confirm Packet MAC";
    break;
  case 0x80:
    uVar1 = 0xb;
    pcVar2 = "Nonce Reuse";
    break;
  case 0x90:
    uVar1 = 0x13;
    pcVar2 = "Equal ZIDs In Hello";
    break;
  case 0x91:
    uVar1 = 0xe;
    pcVar2 = "SSRC Collision";
    break;
  case 0xa0:
    uVar1 = 0x13;
    pcVar2 = "Service Unavailable";
    break;
  case 0xb0:
    uVar1 = 0x16;
    pcVar2 = "Protocol Timeout Error";
    break;
  default:
    if (*param_2 == 0x100) {
      uVar1 = 0x28;
      pcVar2 = "GoClear Message Received But Not Allowed";
      break;
    }
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
    uVar1 = 0x12;
    pcVar2 = "Unknown Error Code";
  }
  *param_1 = pcVar2;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

