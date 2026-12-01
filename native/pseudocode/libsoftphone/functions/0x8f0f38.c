// rea decompile_all
// name: VideoCodec::H264::Profile::toString
// address: 0x8f0f38
// body: available
// range: 0x8f0f38-0x8f1037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::H264::Profile::toString(VideoCodec::H264::Profile::Type) */

void __thiscall VideoCodec::H264::Profile::toString(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = 0xb;
  pcVar2 = "CAVLC 4:4:4";
  switch(param_2) {
  case 0x2c:
    break;
  case 0x42:
    uVar1 = 8;
    pcVar2 = "Baseline";
    break;
  case 0x4d:
    uVar1 = 4;
    pcVar2 = "Main";
    break;
  case 0x53:
    uVar1 = 0x11;
    pcVar2 = "Scalable Baseline";
    break;
  case 0x56:
    uVar1 = 0xd;
    pcVar2 = "Scalable High";
    break;
  case 0x58:
    uVar1 = 8;
    pcVar2 = "Extended";
    break;
  case 100:
    uVar1 = 4;
    pcVar2 = "High";
    break;
  case 0x6e:
    uVar1 = 7;
    pcVar2 = "High 10";
    break;
  case 0x76:
    uVar1 = 0xe;
    pcVar2 = "Multiview High";
    break;
  case 0x7a:
    uVar1 = 10;
    pcVar2 = "High 4:2:2";
    break;
  case 0x80:
    uVar1 = 0xb;
    pcVar2 = "Stereo High";
    break;
  default:
    if (param_2 == 0xf4) {
      uVar1 = 10;
      pcVar2 = "High 4:4:4";
      break;
    }
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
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
  case 0x40:
  case 0x41:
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
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x54:
  case 0x55:
  case 0x57:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
    uVar1 = 9;
    pcVar2 = "<unknown>";
  }
  *param_1 = pcVar2;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

